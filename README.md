# Penerapan Algoritma Quick Sort Dalam Amazon Delivery Dataset


## Deskripsi
Implementasikan Quick Sort versi iteratif (menggunakan stack eksplisit) dan rekursif untuk mengurutkan data pengiriman paket berdasarkan waktu pengiriman atau jarak tempuh, termasuk pengujian skenario data yang sudah/hampir terurut.


## Sumber Dataset
Amazon Delivery / Logistics Dataset (Kaggle)
```teks
http://kaggle.com/datasets/sujalsuthar/amazon-delivery-dataset
```

## Application Requirement
1. Aplikasi dapat berupa desktop,mobile,web,cli
2. Menggunakan metode iteratif dan rekursif
3. User dapat menentukan input size
4. Hasil berupa running time iteratif vs rekursif
5. Visualisasi grafik running time 
6. Bahasa pemrograman yang digunakan terserah 


## Kriteria Penilaian
```teks
┌───────────────────────────────────────────────────────────────────────────────────────────────────────────┐
│ RUBRIKASI PENILAIAN                                                                                       │
├──────────────┬────────────────────────────────────────────────────────────────────────────────────┬───────┤
│              │                                Indikator Penilaian                                 │       │
│   Komponen   ├────────────────┬────────────────┬────────────────┬────────────────┬────────────────┤ Bobot │
│  Penilaian   │  Tidak mampu   │  Kurang mampu  │  Cukup mampu   │     Mampu      │  Sangat mampu  │  (%)  │
│              │     (0-50)     │    (51-65)     │    (65-74)     │    (75-84)     │     (> 85)     │       │
├──────────────┼────────────────┼────────────────┼────────────────┼────────────────┼────────────────┼───────┤
│ Implementasi │ Algoritma      │ Algoritma      │ Algoritma      │ Algoritma      │ Algoritma      │  25   │
│ algoritma    │ iteratif tidak │ iteratif       │ iteratif       │ iteratif       │ iteratif       │       │
│ iteratif     │ diimplementa-  │ diimplementa-  │ berjalan       │ diimplementa-  │ diimplementa-  │       │
│              │ sikan dengan   │ sikan, tetapi  │ dengan         │ sikan dengan   │ sikan secara   │       │
│              │ benar, sering  │ banyak         │ beberapa       │ benar, hanya   │ sempurna,      │       │
│              │ mengalami      │ kesalahan dan  │ kesalahan,     │ terdapat       │ efisien, dan   │       │
│              │ kesalahan atau │ tidak berjalan │ namun hasil    │ sedikit        │ berjalan       │       │
│              │ tidak berjalan │ sesuai         │ masih dapat    │ kesalahan.     │ sesuai         │       │
│              │ sama sekali.   │ harapan.       │ diterima.      │                │ ekspektasi     │       │
│              │                │                │                │                │ tanpa          │       │
│              │                │                │                │                │ kesalahan.     │       │
├──────────────┼────────────────┼────────────────┼────────────────┼────────────────┼────────────────┼───────┤
│ Implementasi │ Algoritma      │ Algoritma      │ Algoritma      │ Algoritma      │ Algoritma      │  25   │
│ algoritma    │ rekursif tidak │ rekursif       │ rekursif       │ rekursif       │ rekursif       │       │
│ rekursif     │ diimplementa-  │ diimplementa-  │ berjalan       │ diimplementa-  │ diimplementa-  │       │
│              │ sikan dengan   │ sikan tetapi   │ dengan         │ sikan dengan   │ sikan secara   │       │
│              │ benar atau     │ sering terjadi │ beberapa       │ benar, hanya   │ sempurna,      │       │
│              │ tidak berjalan │ kesalahan,     │ kesalahan,     │ terdapat       │ efisien, dan   │       │
│              │ sama sekali.   │ hasil tidak    │ namun hasil    │ sedikit        │ berjalan       │       │
│              │                │ sesuai         │ masih dapat    │ kesalahan.     │ sesuai         │       │
│              │                │ harapan.       │ diterima.      │                │ ekspektasi     │       │
│              │                │                │                │                │ tanpa          │       │
│              │                │                │                │                │ kesalahan.     │       │
├──────────────┼────────────────┼────────────────┼────────────────┼────────────────┼────────────────┼───────┤
│ Penggunaan   │ Tidak          │ Menggunakan    │ Menggunakan    │ Menggunakan    │ Menggunakan    │  15   │
│ berbagai     │ menggunakan    │ beberapa       │ ukuran input   │ berbagai       │ berbagai       │       │
│ ukuran input │ berbagai       │ ukuran input,  │ yang           │ ukuran input   │ ukuran input   │       │
│              │ ukuran input,  │ tetapi tidak   │ bervariasi     │ yang cukup     │ yang sangat    │       │
│              │ atau input     │ mencakup       │ namun kurang   │ beragam untuk  │ beragam,       │       │
│              │ yang digunakan │ variasi yang   │ menyeluruh     │ menguji        │ mencakup       │       │
│              │ tidak relevan. │ signifikan.    │ dalam uji      │ performa kedua │ skenario       │       │
│              │                │                │ coba.          │ algoritma.     │ terbaik dan    │       │
│              │                │                │                │                │ terburuk untuk │       │
│              │                │                │                │                │ kedua          │       │
│              │                │                │                │                │ algoritma.     │       │
├──────────────┼────────────────┼────────────────┼────────────────┼────────────────┼────────────────┼───────┤
│ Grafik       │ Tidak ada      │ Grafik         │ Grafik         │ Grafik         │ Grafik         │  10   │
│ running time │ grafik atau    │ disajikan      │ disajikan      │ disajikan      │ disajikan      │       │
│              │ grafik yang    │ tetapi dengan  │ dengan cukup   │ dengan baik,   │ dengan sangat  │       │
│              │ dihasilkan     │ banyak         │ baik, meskipun │ data cukup     │ baik, data     │       │
│              │ tidak akurat   │ kesalahan      │ ada beberapa   │ akurat dan     │ sangat akurat  │       │
│              │ dan tidak      │ dalam data dan │ kesalahan      │ tampilan cukup │ dan            │       │
│              │ relevan dengan │ tampilan       │ dalam data     │ jelas.         │ visualisasi    │       │
│              │ tugas.         │ kurang jelas.  │ atau tampilan. │                │ sangat jelas   │       │
│              │                │                │                │                │ serta          │       │
│              │                │                │                │                │ informatif.    │       │
├──────────────┼────────────────┼────────────────┼────────────────┼────────────────┼────────────────┼───────┤
│ Analisis     │ Tidak ada      │ Analisis       │ Analisis cukup │ Analisis jelas │ Analisis       │  15   │
│ perbandingan │ analisis       │ perbandingan   │ baik tetapi    │ dan mendalam,  │ perbandingan   │       │
│              │ perbandingan   │ dangkal,       │ kurang         │ dengan         │ sangat jelas,  │       │
│              │ antara kedua   │ kurang         │ menyeluruh     │ pembahasan     │ mendalam, dan  │       │
│              │ algoritma,     │ mendalam, dan  │ dalam          │ yang cukup     │ disertai       │       │
│              │ atau analisis  │ tidak          │ menjelaskan    │ memadai        │ argumen logis  │       │
│              │ yang diberikan │ menjelaskan    │ perbedaan      │ mengenai       │ yang kuat      │       │
│              │ tidak relevan. │ perbedaan      │ performa       │ perbedaan      │ mengenai       │       │
│              │                │ performa       │ algoritma.     │ performa.      │ performa kedua │       │
│              │                │ dengan baik.   │                │                │ algoritma.     │       │
├──────────────┼────────────────┼────────────────┼────────────────┼────────────────┼────────────────┼───────┤
│ Kualitas     │ Laporan atau   │ Laporan atau   │ Laporan atau   │ Laporan atau   │ Laporan atau   │  10   │
│ presentasi   │ presentasi     │ presentasi     │ presentasi     │ presentasi     │ presentasi     │       │
│              │ tidak jelas,   │ kurang         │ cukup baik,    │ terstruktur    │ sangat         │       │
│              │ tidak          │ terstruktur    │ namun masih    │ dengan baik,   │ terstruktur,   │       │
│              │ terstruktur,   │ dan tidak      │ ada bagian     │ mengikuti      │ jelas,         │       │
│              │ dan tidak      │ mengikuti      │ yang kurang    │ format yang    │ mengikuti      │       │
│              │ mengikuti      │ format dengan  │ terstruktur.   │ ditetapkan.    │ format yang    │       │
│              │ format yang    │ baik.          │                │                │ ditetapkan     │       │
│              │ ditetapkan.    │                │                │                │ dengan         │       │
│              │                │                │                │                │ sempurna, dan  │       │
│              │                │                │                │                │ sangat         │       │
│              │                │                │                │                │ informatif.    │       │
└──────────────┴────────────────┴────────────────┴────────────────┴────────────────┴────────────────┴───────┘
```

