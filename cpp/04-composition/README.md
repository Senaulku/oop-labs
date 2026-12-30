# Lab 4: Bileşim (Composition)

**Ne yaptık:** Bir evin odalardan, bir odanın cihazlardan oluştuğu yapıyı üç sınıfla kurduk.

**Neden:** Kalıtım "bir türüdür", bileşim "sahiptir" ilişkisidir. Ev bir oda değildir, odaları vardır.

## Nasıl çalışıyor

- Ev en az bir odayla kurulabilir, bu yüzden kurucu fonksiyon bir `Oda` ister.
- Odalar ve cihazlar `vector` içinde tutulur, sayıları sonradan değişebilir.
- `getOda` ve `getCihaz` kopya döndürür. Bu yüzden örnekte kapatılan ısıtıcı, odadaki ısıtıcıyı değil kopyasını etkiler.
- `main.cpp` derste verildi ve değiştirilmedi.

## Sonuç

Program oda ekleyip siler, cihaz ekler ve ısıtıcıyı `Acik` durumundan `Kapali` durumuna geçirir.
