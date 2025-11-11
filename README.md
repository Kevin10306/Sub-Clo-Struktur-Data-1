
Praktikum: Struktur Data - Singly Linked List (SLL)

Identitas Pengumpul

Nama : Kevin Ferdinand Nugroho

NIM  : 103122400003

Kelas: [Kelas Praktikum / Mata Kuliah]

--------------------------------------------------------------------------------
1. Ringkasan Proyek

Repositori ini berisi implementasi Singly Linked List sederhana dalam C++ untuk
menyimpan dan mengelola koleksi "post" (struktur data `infotype` berisi ID,
content, jumlah like, dan username). Fungsi yang tersedia meliputi pembuatan list,
penyisipan (ascending berdasarkan ID), pencetakan, pencarian berdasarkan username,
menentukan post terpopuler (most liked), dan update jumlah like.

File utama:
- `main.cpp`  : contoh penggunaan API linked list dan demonstrasi fungsi.
- `sll.h`     : deklarasi struktur data dan prototipe fungsi.
- `sll.cpp`   : definisi fungsi linked list.

--------------------------------------------------------------------------------
2. Cara Kompilasi dan Menjalankan (Windows, PowerShell)

Jika Anda menggunakan g++ (MinGW) pada Windows, jalankan perintah berikut di PowerShell:

```powershell
g++ main.cpp sll.cpp -o main.exe
.\main.exe
```

Penjelasan singkat:
- Perintah pertama mengompilasi `main.cpp` dan `sll.cpp` menjadi executable `main.exe`.
- Perintah kedua menjalankan program.

--------------------------------------------------------------------------------
3. API dan Penjelasan Fungsi (Ringkas)

Tipe dan alias:
- `infotype` : struct { int ID; string content; int like; string username; }
- `address` : pointer ke `Elmlist` (elemen list)
- `List`    : struct yang menyimpan `address first` sebagai kepala list

Fungsi utama yang diimplementasikan di `sll.cpp`:
- `createNewList(List &a)` : inisialisasi list kosong.
- `newElement(infotype data)` / `allocate(infotype x)` : buat node baru.
- `isEmpty(List a)` : cek apakah list kosong.
- `insertFirst(List &a, address p)` : insert node di depan.
- `insertAfter(List &a, infotype x, address p)` : (tidak diisi / opsional).
- `insertAscending(List &L, infotype data)` : sisipkan node sehingga ID terurut naik.
- `deleteFirst(List &a, address p)` : hapus node pertama.
- `deleteLast(List &a, address p)` : hapus node terakhir.
- `length(List a)` : kembalikan panjang list.
- `findElement(List a, infotype x)` : cari node berdasarkan ID.
- `printList(List a)` : cetak semua node.
- `printByUsername(List L, string username)` : cetak postingan milik user tertentu.
- `printMostLiked(List L)` : cetak postingan dengan jumlah like terbanyak.
- `updateLike(List &L, int ID, int jenis)` : tambah/kurang like (jenis bisa +1 atau -1).

Catatan: Beberapa fungsi seperti `insertAfter` belum diimplementasikan karena tidak dibutuhkan
oleh contoh `main.cpp` saat ini.

--------------------------------------------------------------------------------
4. Contoh Penggunaan (dari `main.cpp`)

Program `main.cpp` membuat list, lalu menambahkan beberapa postingan menggunakan
`insertAscending`, kemudian:
- mencetak semua postingan
- mencetak postingan dari `user1`
- menampilkan postingan dengan like terbanyak
- mengupdate jumlah like pada ID tertentu dan mencetak ulang list

Contoh output yang diharapkan (output yang serupa akan muncul saat menjalankan program):

```
=== Semua Postingan ===
ID: 1
Content: Hello World
Like: 10
Username: user1
------------------
ID: 2
Content: Learning C++
Like: 20
Username: user2
------------------
ID: 3
Content: Data Structures
Like: 15
Username: user3
------------------
ID: 4
Content: Linked Lists
Like: 25
Username: user4
------------------

=== Postingan user1 ===
ID: 1
Content: Hello World
Likes: 10
-------------------

=== Postingan Like Terbanyak ===
=== Postingan Terpopuler ===
ID: 4
Content: Linked Lists
Likes: 25
User: user4

=== Update Like ID = 2 (+1) ===
ID: 1
Content: Hello World
Like: 10
Username: user1
------------------
ID: 2
Content: Learning C++
Like: 21
Username: user2
------------------
ID: 3
Content: Data Structures
Like: 15
Username: user3
------------------
ID: 4
Content: Linked Lists
Like: 25
Username: user4
------------------
```

--------------------------------------------------------------------------------
5. Catatan Teknis & Edge Cases

- `findElement` saat ini akan melakukan iterasi sampai menemukan ID yang sama;
  jika ID tidak ada, fungsi akan berpotensi dereferensi `NULL` pada implementasi sekarang—
  sebaiknya ditambahkan pengecekan NULL sebelum mengakses `info(p)`.
- `length` mengasumsikan penghitung mulai dari 1 ketika ada node; implementasi saat ini
  sudah meng-handle list kosong tapi pengecekan ulang disarankan agar konsisten.
- `updateLike` mencegah like menjadi negatif dengan reset ke 0.
- Fungsi `insertLast` (dikomentari) dan `insertAfter` belum lengkap — tambahkan bila
  diperlukan untuk operasi lain.

--------------------------------------------------------------------------------
6. Rencana Perbaikan / Pengembangan Selanjutnya

- Lengkapi dan uji `insertAfter` dan `insertLast`.
- Tambahkan fungsi hapus berdasarkan ID (deleteByID).
- Tambahkan unit test sederhana (mis. dengan GoogleTest atau framework ringan) untuk
  memastikan operasi dasar list (insert, delete, find, updateLike) bekerja benar.

--------------------------------------------------------------------------------
7. Referensi / Informasi Tambahan

- Jika ingin menjalankan build di Windows dengan Visual Studio, buat project C++
  dan tambahkan file `main.cpp`, `sll.cpp`, `sll.h` ke project, lalu build/run.