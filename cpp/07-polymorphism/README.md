# Lab 7: Çok Biçimlilik

**Ne yaptık:** Aslan, kartal ve yılanı aynı `Animal*` türüyle kullandık. Her biri kendi sesini çıkarıp kendi biçiminde hareket ediyor.

**Neden:** Kod hayvanın türünü bilmeden `makeSound()` çağırabiliyor. Yeni bir hayvan eklemek için var olan kodu değiştirmek gerekmiyor.

## Nasıl çalışıyor

- `makeSound`, `eat` ve `move` saf sanal fonksiyon. `sleep` ise ortak olduğu için `Animal` içinde yazıldı.
- `Mammal`, `Bird` ve `Reptile` ara sınıflar.
- `Animal` yıkıcısı `virtual`. Olmasaydı `Animal*` üzerinden silinen nesnenin kendi yıkıcısı çalışmazdı.

## Sonuç

Aslan koşuyor, kartal uçuyor, yılan sürünüyor. Program sonunda üç nesne de siliniyor.
