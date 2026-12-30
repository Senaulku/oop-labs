# Windows Forms Uygulamaları

İki kişilik grup çalışması. **Neden:** Konsolda program yukarıdan aşağı çalışır. Formda ise akışı kullanıcının tıklamaları belirler. Bu lablarda olay tabanlı programlamayı öğrendik.

## 1. Etiket düzenleyici (C#)

![Etiket düzenleyici](screenshots/1-label-editor.png)

- Yazılan metni etikette gösterir, iki kutudaki metnin yerini değiştirir.
- **Renk** düğmesi her tıklamada sıradaki renge geçer. Kaçıncı tıklama olduğu bir sayaçta tutulur.

## 2. Lucas dizisi (VB.NET)

![Lucas dizisi](screenshots/2-lucas-series.png)

- 2, 1, 3, 4, 7, 11… diye giden diziyi istenen uzunlukta üretir. Her sayı önceki ikisinin toplamıdır.
- İstenirse yalnızca ilk 10 sayıyı gösterir ve ortalamayı hesaplar.
- Sayı yerine harf girilirse `TryParse` sayesinde program çökmez, uyarı verir.

## 3. Dünya saati (VB.NET)

![Dünya saati](screenshots/3-world-clock.png)

- `Timer` her saniye saati günceller. Seçilen `UTC+3` gibi dilim, UTC saatine eklenir.
- Saat dilimi eklenebilir, güncellenebilir ve silinebilir.
- 08:00–20:00 arasında kullanıcının seçtiği renk, diğer saatlerde yeşil kullanılır.

## 4. Araç kiralama (VB.NET)

![Araç kiralama](screenshots/4-car-rental.png)

- Sürücü, araç, ek hizmetler ve teslim yeri seçilir; düğmeye basınca sözleşme satırı oluşur.
- Şehir değişince ilçe listesi yenilenir. Eksik alan varsa kayıt yapılmaz.

## Açmak için

Visual Studio ile ilgili klasördeki `.csproj`, `.vbproj` ya da `.sln` dosyasını açın. İlk üç uygulama .NET 8, dördüncüsü .NET Framework 4.7.2 kullanır. İlk üç uygulamanın proje dosyaları sonradan eklendi.
