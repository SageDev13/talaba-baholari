# talaba-baholari

Guruhdagi talabalarning ballarini kiritib, o'rtacha ballni va eng yaxshi talabani hisoblaydigan dastur. C da yozilgan.

Massiv va struct ni yaxshiroq tushunish uchun qildim. Avval kontaktlar kitobini qilgandim, bu unga o'xshash lekin hisob-kitob bor.

## Hozir nima qila oladi

- talaba qo'shish (ism + ball)
- ro'yxatni ko'rish, har bir talabaning bahosi bilan
- statistika: o'rtacha ball, eng yaxshi va eng past natija

Ball 100 lik, baho 5 lik tizimda chiqadi:

| Ball | Baho |
|------|------|
| 86-100 | 5 |
| 71-85 | 4 |
| 56-70 | 3 |
| 0-55 | 2 |

## Ishga tushirish

`gcc talaba_baholari.c -o talaba_baholari` keyin `./talaba_baholari`

## Rejalar

- [ ] ball bo'yicha saralash
- [ ] talabani o'chirish va ballini o'zgartirish
- [ ] har bir talabaga bir nechta fan
- [ ] faylga saqlash
