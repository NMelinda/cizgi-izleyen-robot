# Çizgi İzleyen Robot

Arduino UNO ile siyah çizgiyi takip eden iki motorlu robot araç. Beykent Üniversitesi Bilgisayar Programcılığı, Bilgisayar Donanımı ve Gömülü Sistemler dersi projesi.

[Çalışma videosu](medya/robot-video.mp4)

## Donanım

- Arduino UNO
- L298N motor sürücü, 2 DC motor, 2 tekerlek, sarhoş tekerlek
- IR çizgi sensörü kartı (kod üç sensör kullanır)
- Pil, BMS kartı, açma-kapama anahtarı, kondansatörler, şasi

![Devre şeması](medya/devre-semasi.jpg)

## Pin bağlantıları

| Arduino pini | Görev |
|---|---|
| 11 / 6 | Sağ / sol motor hızı (PWM) |
| 12 / 10 | Sağ motor ileri / geri |
| 8 / 9 | Sol motor ileri / geri |
| 5 / 4 / 2 | Sağ / orta / sol sensör |

## Çalışma mantığı (1 = çizgi algılandı)

| Sol | Orta | Sağ | Hareket |
|---|---|---|---|
| 0 | 1 | 0 | İleri |
| 1 | 1 | 0 | İleri |
| 0 | 1 | 1 | İleri |
| 1 | 0 | 0 | Hafif sol |
| 0 | 0 | 1 | Hafif sağ |

Diğer durumlarda son hareket sürer.

## Yükleme

`cizgi_izleyen_robot/cizgi_izleyen_robot.ino` dosyasını Arduino IDE ile açın, kart olarak Arduino UNO seçin ve yükleyin.

## Geliştirme fikirleri

- Çizgi kaybolduğunda durma veya arama davranışı
- Keskin dönüşler için motorları ters yönde döndürme
- PID kontrol