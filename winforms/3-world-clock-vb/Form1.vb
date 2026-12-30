Public Class Form1
    ' Kullanıcının seçtiği renk (gündüz için)
    Private dayColor As Color = Color.Black
    ' Mevcut zaman dilimi offset değeri (saat olarak)
    Private currentTimeZoneOffset As Integer = 0

    Private Sub Form1_Load(sender As Object, e As EventArgs) Handles MyBase.Load
        ' Timer'ı başlat (1000ms = 1 saniye)
        Timer1.Interval = 1000
        Timer1.Start()

        ' DateTimePicker sadece saat göstersin
        DateTimePicker1.Format = DateTimePickerFormat.Time
        DateTimePicker1.ShowUpDown = True

        ' Varsayılan zaman dilimlerini ekle
        Dim defaultTimeZones() As String = {"UTC+0", "UTC+1", "UTC+2", "UTC+3", "UTC-5", "UTC-8"}
        For Each tz As String In defaultTimeZones
            ComboBox1.Items.Add(tz)
            CheckedListBox1.Items.Add(tz)
        Next

        ' İlk öğeyi seç
        If ComboBox1.Items.Count > 0 Then
            ComboBox1.SelectedIndex = 0
        End If

        ' Buton isimlerini ayarla
        Button1.Text = "Add"
        Button2.Text = "Update"
        Button3.Text = "Color"

        ' Label için font ayarla
        Label1.Font = New Font("Arial", 24, FontStyle.Bold)
        Label1.AutoSize = True

        ' Saati güncelle
        UpdateClock()
    End Sub

    Private Sub Timer1_Tick(sender As Object, e As EventArgs) Handles Timer1.Tick
        UpdateClock()
    End Sub

    Private Sub UpdateClock()
        ' Mevcut zamanı al ve offset uygula
        Dim currentTime As DateTime = DateTime.UtcNow.AddHours(currentTimeZoneOffset)

        ' Label'da göster
        Label1.Text = currentTime.ToString("HH:mm:ss")

        ' DateTimePicker'ı güncelle
        DateTimePicker1.Value = currentTime

        ' Renk kontrolü: 08:00-20:00 arası kullanıcı rengi, diğer saatlerde yeşil
        Dim hour As Integer = currentTime.Hour
        If hour >= 8 AndAlso hour < 20 Then
            Label1.ForeColor = dayColor
        Else
            Label1.ForeColor = Color.Green
        End If
    End Sub

    Private Sub ComboBox1_SelectedIndexChanged(sender As Object, e As EventArgs) Handles ComboBox1.SelectedIndexChanged
        ' Seçilen zaman dilimine göre offset'i ayarla
        If ComboBox1.SelectedItem IsNot Nothing Then
            Dim selectedTZ As String = ComboBox1.SelectedItem.ToString()
            currentTimeZoneOffset = ParseTimeZoneOffset(selectedTZ)
            UpdateClock()
        End If
    End Sub

    Private Function ParseTimeZoneOffset(tz As String) As Integer
        ' "UTC+3" veya "UTC-5" formatından offset değerini çıkar
        Try
            If tz.StartsWith("UTC") Then
                Dim offsetStr As String = tz.Substring(3)
                Return Integer.Parse(offsetStr)
            End If
        Catch ex As Exception
            ' Hata durumunda 0 döndür
        End Try
        Return 0
    End Function

    Private Sub Button1_Click(sender As Object, e As EventArgs) Handles Button1.Click
        ' Add - TextBox'tan yeni zaman dilimi ekle
        Dim newTZ As String = TextBox1.Text.Trim()
        If Not String.IsNullOrEmpty(newTZ) Then
            If Not ComboBox1.Items.Contains(newTZ) Then
                ComboBox1.Items.Add(newTZ)
                CheckedListBox1.Items.Add(newTZ)
                TextBox1.Clear()
            Else
                MessageBox.Show("Bu zaman dilimi zaten mevcut!", "Uyarı", MessageBoxButtons.OK, MessageBoxIcon.Warning)
            End If
        Else
            MessageBox.Show("Lütfen bir zaman dilimi girin! (Örn: UTC+4)", "Uyarı", MessageBoxButtons.OK, MessageBoxIcon.Warning)
        End If
    End Sub

    Private Sub Button2_Click(sender As Object, e As EventArgs) Handles Button2.Click
        ' Update - CheckedListBox'ta seçili olan öğeyi TextBox'taki değerle güncelle
        If CheckedListBox1.SelectedIndex >= 0 Then
            Dim newTZ As String = TextBox1.Text.Trim()
            If Not String.IsNullOrEmpty(newTZ) Then
                Dim oldTZ As String = CheckedListBox1.SelectedItem.ToString()
                Dim index As Integer = CheckedListBox1.SelectedIndex

                ' CheckedListBox'u güncelle
                CheckedListBox1.Items(index) = newTZ

                ' ComboBox'u güncelle
                Dim comboIndex As Integer = ComboBox1.Items.IndexOf(oldTZ)
                If comboIndex >= 0 Then
                    ComboBox1.Items(comboIndex) = newTZ
                End If

                TextBox1.Clear()
            Else
                MessageBox.Show("Lütfen yeni bir zaman dilimi girin!", "Uyarı", MessageBoxButtons.OK, MessageBoxIcon.Warning)
            End If
        Else
            MessageBox.Show("Lütfen güncellenecek bir öğe seçin!", "Uyarı", MessageBoxButtons.OK, MessageBoxIcon.Warning)
        End If
    End Sub

    Private Sub Button3_Click(sender As Object, e As EventArgs) Handles Button3.Click
        ' Color - Gündüz saati için renk seç
        If ColorDialog1.ShowDialog() = DialogResult.OK Then
            dayColor = ColorDialog1.Color
            UpdateClock()
        End If
    End Sub

    Private Sub CheckedListBox1_SelectedIndexChanged(sender As Object, e As EventArgs) Handles CheckedListBox1.SelectedIndexChanged
        ' Seçili öğeyi TextBox'a yaz (düzenleme için)
        If CheckedListBox1.SelectedItem IsNot Nothing Then
            TextBox1.Text = CheckedListBox1.SelectedItem.ToString()
        End If
    End Sub

    Private Sub DateTimePicker1_ValueChanged(sender As Object, e As EventArgs) Handles DateTimePicker1.ValueChanged
        ' Kullanıcı DateTimePicker'dan saat değiştirirse, Timer'ı durdur ve manuel zamanı göster
        ' (İsteğe bağlı özellik)
    End Sub

    Private Sub TextBox1_TextChanged(sender As Object, e As EventArgs) Handles TextBox1.TextChanged
        ' TextBox değişikliği (gerekirse kullanılabilir)
    End Sub

    Private Sub Label1_Click(sender As Object, e As EventArgs) Handles Label1.Click
        ' Label tıklanınca işaretli zaman dilimlerini sil
        DeleteCheckedItems()
    End Sub

    Private Sub DeleteCheckedItems()
        ' CheckedListBox'ta işaretli öğeleri sil
        For i As Integer = CheckedListBox1.CheckedItems.Count - 1 To 0 Step -1
            Dim item As String = CheckedListBox1.CheckedItems(i).ToString()

            ' ComboBox'tan da sil
            ComboBox1.Items.Remove(item)

            ' CheckedListBox'tan sil
            CheckedListBox1.Items.Remove(item)
        Next
    End Sub
End Class
