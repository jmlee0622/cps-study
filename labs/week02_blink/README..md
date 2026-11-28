# Week 2 - LED 회로와 GPIO Blink

ESP32 GPIO(D4)로 외부 LED를 1초 간격으로 깜빡인다.

![blink](../../images/week02/blink_3.gif)

## 회로
D4 → 220Ω → LED(+) → LED(−) → GND

## 실행
1. Arduino IDE 보드 설정: **ESP32 Dev Module**
2. `week02_led_blink.ino` 업로드
3. LED가 1초 간격으로 깜빡이면 성공

## 배운 점
- 저항값으로 LED 전류(밝기)를 정한다. (220Ω ≈ 5.9mA)
- 회로가 안 되면 멀티미터로 연결 → 전압 → 부품 순서로 확인한다.

## 자세한 정리
- 벨로그: [ESP32 실습 둘째주 - LED 회로와 멀티미터 측정](https://velog.io/@ljm0622/ESP32-%EC%8B%A4%EC%8A%B5-%EB%91%98%EC%A7%B8%EC%A3%BC-LED-%ED%9A%8C%EB%A1%9C%EC%99%80-%EB%A9%80%ED%8B%B0%EB%AF%B8%ED%84%B0-%EC%B8%A1%EC%A0%95)