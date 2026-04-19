# Programming Assignment 3 Report

**Nama:** Benjamin Sampurna
**NRP:** 5024251023
**Kelas:** Kelas B

---

# Deskripsi Program

Program ini dibuat untuk mengimplementasikan konsep Object-Oriented Programming (OOP) menggunakan bahasa C++. Program ini digunakan untuk menentukan jenis segitiga berdasarkan tiga titik koordinat pada bidang dua dimensi.

Program terdiri dari dua class utama, yaitu:

1. **Point2D**
2. **Triangle**

Class `Point2D` digunakan untuk merepresentasikan titik pada koordinat dua dimensi (x, y), sedangkan class `Triangle` digunakan untuk merepresentasikan segitiga yang dibentuk oleh tiga buah titik.

Program menerima input berupa sejumlah segitiga, kemudian menentukan jenis segitiga tersebut apakah:

* Segitiga sama sisi
* Segitiga sama kaki
* Segitiga siku-siku
* Segitiga sembarang

---

# Struktur Class

## Class Point2D

Class `Point2D` memiliki dua atribut:

* `x` → koordinat sumbu X
* `y` → koordinat sumbu Y

Method yang tersedia:

* Constructor default
* Constructor berparameter
* Setter `setX()`
* Setter `setY()`
* Getter `getX()`
* Getter `getY()`
* Method `distanceTo()` untuk menghitung jarak antar titik menggunakan rumus Euclidean distance

Rumus jarak antar titik:

d = √((x₂ − x₁)² + (y₂ − y₁)²)

---

## Class Triangle

Class `Triangle` memiliki tiga atribut:

* `p1` → titik pertama
* `p2` → titik kedua
* `p3` → titik ketiga

Method yang tersedia:

* Constructor default
* Constructor berparameter
* `sideA()` → menghitung panjang sisi A
* `sideB()` → menghitung panjang sisi B
* `sideC()` → menghitung panjang sisi C
* `isEquilateral()` → mengecek segitiga sama sisi
* `isIsosceles()` → mengecek segitiga sama kaki
* `isRight()` → mengecek segitiga siku-siku

Segitiga siku-siku dicek menggunakan Teorema Pythagoras:

a² + b² = c²

---

# Cara Kerja Program

1. Program meminta jumlah segitiga yang akan dimasukkan.
2. Untuk setiap segitiga, pengguna memasukkan tiga titik koordinat.
3. Data titik disimpan dalam bentuk objek `Triangle`.
4. Program menghitung panjang sisi segitiga.
5. Program menentukan jenis segitiga berdasarkan panjang sisi.
6. Hasil jenis segitiga ditampilkan ke layar.

---

# Contoh Input dan Output

Contoh Input:

Jumlah triangle: 3

Triangle 1
0 0
3 0
0 4

Triangle 2
0 0
2 0
1 1.732

Triangle 3
0 0
2 0
1 3

Contoh Output:

Triangle 1 : siku-siku
Triangle 2 : sama sisi
Triangle 3 : sama kaki

---

# Kesimpulan

Program berhasil mengimplementasikan konsep Object-Oriented Programming dengan menggunakan class `Point2D` dan `Triangle`. Program dapat menentukan jenis segitiga berdasarkan tiga titik koordinat yang diberikan oleh pengguna.
