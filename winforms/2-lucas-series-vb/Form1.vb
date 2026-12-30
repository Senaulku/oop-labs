Public Class Form1
    Dim diziSize As Integer

    Private Sub Form1_Load(sender As Object, e As EventArgs) Handles MyBase.Load
        CheckBox1.Checked = True
        UpdateButtonText()
    End Sub

    Private Sub CheckBox1_CheckedChanged(sender As Object, e As EventArgs) Handles CheckBox1.CheckedChanged
        UpdateButtonText()
    End Sub

    Private Sub UpdateButtonText()
        If CheckBox1.Checked Then
            Button1.Text = "Generate and Calculate"
        Else
            Button1.Text = "Generate"
        End If
    End Sub

    Private Sub Button1_Click(sender As Object, e As EventArgs) Handles Button1.Click
        If Not Integer.TryParse(TextBox1.Text, diziSize) OrElse diziSize <= 0 Then
            MessageBox.Show("Hata! Lütfen pozitif tam sayı giriniz...")
            Return
        End If

        Dim numbers As New List(Of Integer)

        If diziSize >= 1 Then
            numbers.Add(2)
        End If
        If diziSize >= 2 Then
            numbers.Add(1)
        End If

        For i As Integer = 2 To diziSize - 1
            numbers.Add(numbers(i - 1) + numbers(i - 2))
        Next

        Dim goruntulenecekAdet As Integer
        If CheckBox2.Checked Then
            goruntulenecekAdet = Math.Min(10, diziSize)
        Else
            goruntulenecekAdet = diziSize
        End If

        ListBox1.Items.Clear()
        For i As Integer = 0 To goruntulenecekAdet - 1
            ListBox1.Items.Add(numbers(i))
        Next

        If CheckBox1.Checked Then
            Dim toplam As Double = numbers.Take(goruntulenecekAdet).Sum()
            Dim ortalama As Double = toplam / goruntulenecekAdet
            Label1.Text = "AVERAGE: " & ortalama.ToString()
        Else
            Label1.Text = "AVERAGE: -"
        End If
    End Sub

    Private Sub Label1_Click(sender As Object, e As EventArgs) Handles Label1.Click

    End Sub

    Private Sub ListBox1_SelectedIndexChanged(sender As Object, e As EventArgs) Handles ListBox1.SelectedIndexChanged

    End Sub

    Private Sub Label2_Click(sender As Object, e As EventArgs) Handles Label2.Click

    End Sub

    Private Sub CheckBox2_CheckedChanged(sender As Object, e As EventArgs) Handles CheckBox2.CheckedChanged

    End Sub
End Class