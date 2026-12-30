# Lab 3: İlk Sınıf

**Ne yaptık:** UML diyagramı verilen `MusicCD` sınıfını yazdık.

**Neden:** Veriyi `private` tutup yalnızca fonksiyonlarla değiştirmek (kapsülleme), sınıfın içini sonradan değiştirmeyi kolaylaştırır.

## Nasıl çalışıyor

- Tanım `MusicCD.h`, gövdeler `MusicCD.cpp`, kullanım `main.cpp` içinde.
- Kurucu fonksiyon başlangıç değerlerini atar. Böylece nesne hiçbir zaman tanımsız değerle kalmaz.
- Şarkıcı adı boşluk içerebildiği için `cin >>` yerine `getline` kullanıldı.

## Sonuç

Program şarkıcı ve tür bilgisini alıp önce get fonksiyonlarıyla, sonra `printProperties` ile yazdırır.
