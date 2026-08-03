# 📚 Algoritma dan Struktur Data

Repositori ini berisi kumpulan implementasi kode, latihan praktikum, tugas perkuliahan, dan studi kasus (seleksi laboratorium) untuk mata kuliah **Algoritma dan Struktur Data** menggunakan bahasa pemrograman **C++**.

![C++](https://img.shields.io/badge/Language-C%2B%2B-blue.svg)
![License](https://img.shields.io/badge/License-MIT-green.svg)

---

## 📂 Struktur Repositori

```text
algoritma-dan-struktur-data/
├── queue.cpp                  # Implementasi struktur data Antrean (Queue)
├── uts.cpp                    # Kode/Solusi Ujian Tengah Semester (UTS)
├── temp.cpp                   # Skrip pengujian sementara
├── search/                    # Modul Searching (Pencarian)
│   ├── main.cpp
│   └── Tugas Pertemuan 5.pdf  # Soal/Dokumen Tugas Pencarian
├── sorting/                   # Modul Sorting (Pengurutan)
│   ├── main.cpp
│   └── latihan searching.docx
└── seleksi_asleb/             # Studi Kasus / Problem Solving Seleksi Asisten Laboratorium
    ├── case_1/
    │   └── main.cpp
    ├── case_2/
    │   └── main.cpp
    └── case_3/
        └── main.cpp
```

---

## 🛠️ Modul & Topik Utama

1. **Queue (Antrean):** Implementasi dasar prinsip FIFO (*First In, First Out*) menggunakan array/pointer.
2. **Searching (Pencarian):** Algoritma pencarian elemen dalam array/koleksi data (seperti Linear Search / Binary Search).
3. **Sorting (Pengurutan):** Implementasi algoritma pengurutan data.
4. **Seleksi Asisten Laboratorium:** Kumpulan studi kasus problem-solving praktis dengan tingkat kompleksitas beragam (`case_1`, `case_2`, `case_3`).

---

## 🚀 Cara Menjalankan Kode

### Prasyarat
Pastikan compiler C++ (seperti `g++` dari MinGW / GCC) telah terpasang di komputer Anda.

### Kompilasi & Eksekusi

1. **Clone repositori:**
   ```bash
   git clone [https://github.com/USERNAME/algoritma-dan-struktur-data.git](https://github.com/USERNAME/algoritma-dan-struktur-data.git)
   cd algoritma-dan-struktur-data
   ```

2. **Kompilasi berkas C++:**
   Misalnya untuk menjalankan materi *Queue*:
   ```bash
   g++ queue.cpp -o queue
   ./queue
   ```

   Atau untuk studi kasus tertentu:
   ```bash
   cd seleksi_asleb/case_1
   g++ main.cpp -o main
   ./main
   ```

---

## 📄 Lisensi

Distributed under the MIT License.
