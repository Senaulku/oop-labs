# Lab 2: Lower Bound Sorguları

**Ne yaptık:** Dosyadan karışık bir dizi okuyup sıraladık. Her sorguda iki sayının yerini ve aralarında kaç farklı sayı olduğunu bulduk.

**Neden:** Hazır sıralama kütüphanesi yasaktı. Sıralama ve aramayı kendimiz yazarak nasıl çalıştıklarını gördük.

## Nasıl çalışıyor

- Sıralama için seçmeli sıralama (selection sort) kullanıldı.
- `lowerBound`, sayı dizide varsa `Yes` ve yerini, yoksa `No` ve kendisinden büyük ilk elemanın yerini yazar.
- `Count` tekrar eden sayıları bir kez sayar. İki yer ardışıksa sonuç 0 olur.
- Arama baştan sona yapılıyor. Dizi sıralı olduğu için ikili arama ile hızlandırılabilir.

## Sonuç

Kağıttaki örnek için çıktı:

```
Yes 1
No 5
2
Yes 6
Yes 8
1
```
