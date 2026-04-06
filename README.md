# Penerapan Interrupt pada Pedestrian Traffic Light

## 👨‍💻 Penulis
* **Nama:** Afif Nur Rahman
* **NIM:** H1H024016
* **Mata Kuliah:** Sistem Mikrokontroler 

## 🛠️ Komponen yang Digunakan
* 1x Arduino Uno / 1x ESP32
* 7x LED (3 Merah, 1 Kuning, 3 Hijau)
* 7x Resistor (220 Ohm atau 330 Ohm)
* 1x Pushbutton (Tombol Tekan)
* Kabel Jumper secukupnya

## 📌 Konfigurasi Pin GPIO

### Versi 1: Arduino Uno
Sistem ini menggunakan pin digital Arduino dengan pemetaan sebagai berikut:
* **Kendaraan (Jalan Raya):** Merah (10), Kuning (9), Hijau (8)
* **Pedestrian 1 (Sisi 1):** Merah (7), Hijau (6)
* **Pedestrian 2 (Sisi 2):** Merah (5), Hijau (4)
* **Tombol Penyeberangan (Interrupt 0):** Pin 2

### Versi 2: ESP32 (Eksplorasi Tambahan)
Sistem ini menggunakan pin GPIO ESP32 dengan pemetaan sebagai berikut:
* **Kendaraan (Jalan Raya):** Merah (27), Kuning (26), Hijau (25)
* **Pedestrian 1 (Sisi 1):** Merah (33), Hijau (32)
* **Pedestrian 2 (Sisi 2):** Merah (14), Hijau (12)
* **Tombol Penyeberangan (Interrupt):** Pin 13

## ⏱️ Aturan & Timing Sistem
Sistem ini memanfaatkan **Hardware Interrupt** dengan mode `FALLING` agar lebih responsif. Logika kerjanya adalah sebagai berikut:
1. **Kondisi Default:** Lampu kendaraan menyala hijau dan lampu pedestrian menyala merah.
2. **Saat Tombol Ditekan:** Terjadi interupsi seketika; lampu kendaraan berubah menjadi merah dan lampu pedestrian berubah menjadi hijau.
3. **Waktu Penyeberangan:** Pejalan kaki diberikan waktu untuk menyeberang selama **5 detik**.
4. **Fase Transisi:** Lampu pedestrian kembali merah, kemudian lampu kendaraan menyala kuning selama **2 detik**.
5. **Kembali Normal:** Sistem kembali ke kondisi default (kendaraan hijau, pedestrian merah) menunggu tombol kembali ditekan.

## 🚀 Link Simulasi
Kamu dapat melihat dan menjalankan simulasi rangkaian ini langsung melalui platform berikut:
* **Arduino Uno:** *https://www.tinkercad.com/things/j6DSvoKrw72-tugas-5-sismik-traffic-light-pedestrian*
* **ESP32:** *https://wokwi.com/projects/460566934490573825*