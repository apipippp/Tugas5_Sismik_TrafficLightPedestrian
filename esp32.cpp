// Deklarasi Pin Lampu Kendaraan (Menggunakan GPIO ESP32)
const int pinKendaraanMerah = 18;
const int pinKendaraanKuning = 19;
const int pinKendaraanHijau = 21;

// Deklarasi Pin Lampu Pedestrian 1 & 2
const int pinPedMerah1 = 22;
const int pinPedHijau1 = 23;
const int pinPedMerah2 = 16;
const int pinPedHijau2 = 17;

// Deklarasi Pin Tombol
const int pinTombol = 4; 

volatile bool adaPenyeberang = false;

// PENTING UNTUK ESP32: Tambahkan IRAM_ATTR pada fungsi ISR
void IRAM_ATTR fungsiInterupsiTombol() {
  adaPenyeberang = true;
}

void setup() {
  pinMode(pinKendaraanMerah, OUTPUT);
  pinMode(pinKendaraanKuning, OUTPUT);
  pinMode(pinKendaraanHijau, OUTPUT);
  
  pinMode(pinPedMerah1, OUTPUT);
  pinMode(pinPedHijau1, OUTPUT);
  pinMode(pinPedMerah2, OUTPUT);
  pinMode(pinPedHijau2, OUTPUT);

  // Menggunakan resistor pull-up internal ESP32
  pinMode(pinTombol, INPUT_PULLUP);

  // Cara pemanggilan fungsi interrupt tetap sama dengan Arduino
  attachInterrupt(digitalPinToInterrupt(pinTombol), fungsiInterupsiTombol, FALLING);

  setKondisiAwal();
}

void loop() {
  if (adaPenyeberang) {
    // 1. Pejalan kaki menyeberang
    digitalWrite(pinKendaraanHijau, LOW);
    digitalWrite(pinKendaraanMerah, HIGH);
    
    digitalWrite(pinPedMerah1, LOW);
    digitalWrite(pinPedMerah2, LOW);
    digitalWrite(pinPedHijau1, HIGH);
    digitalWrite(pinPedHijau2, HIGH);
    
    delay(5000); 

    // 2. Transisi kuning
    digitalWrite(pinPedHijau1, LOW);
    digitalWrite(pinPedHijau2, LOW);
    digitalWrite(pinPedMerah1, HIGH);
    digitalWrite(pinPedMerah2, HIGH);
    
    digitalWrite(pinKendaraanMerah, LOW);
    digitalWrite(pinKendaraanKuning, HIGH);
    
    delay(2000);

    // 3. Kembali normal
    digitalWrite(pinKendaraanKuning, LOW);
    setKondisiAwal(); 

    adaPenyeberang = false;
  }
}

void setKondisiAwal() {
  digitalWrite(pinKendaraanHijau, HIGH);
  digitalWrite(pinKendaraanKuning, LOW);
  digitalWrite(pinKendaraanMerah, LOW);

  digitalWrite(pinPedMerah1, HIGH);
  digitalWrite(pinPedHijau1, LOW);
  digitalWrite(pinPedMerah2, HIGH);
  digitalWrite(pinPedHijau2, LOW);
}