# Lab 1: Fonksiyonlar

**Ne yaptık:** Prototipi verilen beş fonksiyonu yazdık: çift mi, büyük olan, dikdörtgen alanı, °C → °F ve karoyla kaplama.

**Neden:** Bir fonksiyonun doğru çalıştığını göstermenin yolu testtir. Test kodu hazır verildi ve değiştirilmedi.

## Nasıl çalışıyor

- `rectArea` negatif kenar gelirse 0 döndürür.
- `canTileByArea` kendi alan hesabını tekrar yazmak yerine `rectArea`'yı kullanır.
- Ondalık sayılar `==` ile karşılaştırılmaz, farkın çok küçük bir değerden (eps) az olmasına bakılır. Çünkü `0.1` gibi sayılar bellekte tam saklanamaz.

## Sonuç

11 testin 11'i geçiyor.
