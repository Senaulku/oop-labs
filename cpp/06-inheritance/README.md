# Lab 6: Kalıtım ve Soyut Sınıflar

**Ne yaptık:** Kare, dik üçgen, küp ve dikdörtgen prizmayı ortak bir `Shape` sınıfından türettik.

**Neden:** Her şeklin adı var ama yalnızca iki boyutluların çevresi, üç boyutluların hacmi olur. Ortak olanı üste, farklı olanı alta koyduk.

## Nasıl çalışıyor

- `TwoDShape` alan ve çevre, `ThreeDShape` hacim ve yüzey alanı ister. Fonksiyonlar `= 0` ile soyut bırakıldı.
- Soyut sınıftan nesne üretilemez ve türeyen sınıf bu fonksiyonları yazmak zorundadır.
- `override` sayesinde imza yanlış yazılırsa derleyici uyarır.

## Sonuç

```
Square -> side=4, area=16, perimeter=16
Right Triangle -> base=3, height=4, area=6, perimeter=12
Cube -> edge=2, volume=8, surface=24
Rectangular Prism -> w=2, h=3, d=4, volume=24, surface=52
```
