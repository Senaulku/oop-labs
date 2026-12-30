# Lab 5: Operatör Aşırı Yükleme

**Ne yaptık:** Saat ve dakikayı tutan, `+`, `-`, `++`, `<`, `==` ve `<<` ile kullanılabilen bir `Time` sınıfı yazdık.

**Neden:** `t1 + 15` yazmak `t1.dakikaEkle(15)` yazmaktan daha okunur.

## Nasıl çalışıyor

- `normalize()` her işlemden sonra saati geçerli aralığa çeker: 10:75, 11:15 olur; 23:120 ise 01:00.
- `t1 + 15` sınıfın içinde tanımlanabilir. `15 + t1` ifadesinde soldaki değer `int` olduğu için `friend` fonksiyon gerekir.
- `operator<<` sayesinde nesne doğrudan `cout` ile `06:05` biçiminde yazılır.

## Sonuç

`10:50 + 200 dk = 14:10` ve `12:10 - 10:50 = 80 dk` gibi testler doğru sonuç veriyor.
