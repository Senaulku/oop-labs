Public Class Form1
    Private vehicles() As String
    Private cities() As String
    Private districtsEskisehir() As String
    Private districtsBursa() As String

    Private Sub Form1_Load(sender As Object, e As EventArgs) Handles MyBase.Load
        vehicles = New String() {"Tesla Model Y", "VW Golf 8", "Ford Mustang", "Toyota RAV4 Hybrid", "Audi A4 Sedan", "BMW 3 Series", "Mercedes C-Class", "Mini Cooper", "Land Rover Defender", "Volvo XC60"}
        cities = New String() {"Eskişehir", "Bursa"}
        districtsEskisehir = New String() {"Tepebaşı", "Odunpazarı"}
        districtsBursa = New String() {"Osmangazi", "Nilüfer", "Yıldırım"}

        ListBox1.Items.Clear()
        ListBox1.Items.AddRange(vehicles)

        ComboBox1.Items.Clear()
        ComboBox1.Items.AddRange(cities)

        CheckBox1.Checked = False
        CheckBox2.Checked = False
        CheckBox3.Checked = False
        CheckBox4.Checked = False
        CheckBox5.Checked = False
        CheckBox6.Checked = False

        Me.Text = "Car Rental System"
    End Sub

    Private Sub ComboBox1_SelectedIndexChanged(sender As Object, e As EventArgs) Handles ComboBox1.SelectedIndexChanged
        ComboBox2.Items.Clear()
        If ComboBox1.SelectedItem Is Nothing Then Return

        Dim selectedCity As String = ComboBox1.SelectedItem.ToString()
        Dim districts() As String = Nothing

        If selectedCity = "Eskişehir" Then
            districts = districtsEskisehir
        ElseIf selectedCity = "Bursa" Then
            districts = districtsBursa
        End If

        If districts IsNot Nothing Then
            ComboBox2.Items.AddRange(districts)
            If ComboBox2.Items.Count > 0 Then
                ComboBox2.SelectedIndex = 0
            End If
        End If
    End Sub

    Private Sub Button1_Click(sender As Object, e As EventArgs) Handles Button1.Click
        Dim licenseNo As String = TextBox1.Text.Trim()
        Dim driverName As String = TextBox2.Text.Trim()
        Dim vehicle As String = Nothing
        Dim city As String = Nothing
        Dim district As String = Nothing

        If ListBox1.SelectedItem IsNot Nothing Then
            vehicle = ListBox1.SelectedItem.ToString()
        End If

        If ComboBox1.SelectedItem IsNot Nothing Then
            city = ComboBox1.SelectedItem.ToString()
        End If

        If ComboBox2.SelectedItem IsNot Nothing Then
            district = ComboBox2.SelectedItem.ToString()
        End If

        If String.IsNullOrEmpty(licenseNo) Or String.IsNullOrEmpty(driverName) Or String.IsNullOrEmpty(vehicle) Or String.IsNullOrEmpty(city) Or String.IsNullOrEmpty(district) Then
            MessageBox.Show("Lütfen tüm alanları doldurun ve seçim yapın.", "Eksik Bilgi", MessageBoxButtons.OK, MessageBoxIcon.Warning)
            Return
        End If

        Dim extras As String = ""

        If CheckBox1.Checked Then
            extras = extras + "Baby Seat, "
        End If

        If CheckBox2.Checked Then
            extras = extras + "GPS, "
        End If

        If CheckBox3.Checked Then
            extras = extras + "Full Ins, "
        End If

        If CheckBox4.Checked Then
            extras = extras + "Extra Driver, "
        End If

        If CheckBox5.Checked Then
            extras = extras + "Fuel, "
        End If

        If CheckBox6.Checked Then
            extras = extras + "Snow Chains, "
        End If

        If extras.Length > 0 Then
            extras = extras.Substring(0, extras.Length - 2)
        End If

        Dim output As String = driverName + " | " + licenseNo + " | " + vehicle

        If extras <> "" Then
            output = output + " | Extras: " + extras
        End If

        output = output + " | " + city + " / " + district

        ListBox2.Items.Add(output)

        TextBox1.Text = ""
        TextBox2.Text = ""
        ListBox1.ClearSelected()
        CheckBox1.Checked = False
        CheckBox2.Checked = False
        CheckBox3.Checked = False
        CheckBox4.Checked = False
        CheckBox5.Checked = False
        CheckBox6.Checked = False
        ComboBox1.SelectedIndex = -1
        ComboBox2.Items.Clear()
    End Sub
End Class