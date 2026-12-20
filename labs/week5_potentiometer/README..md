# Week 5 - 가변저항으로 LED 밝기 조절 (ADC + PWM)

ESP32 ADC(D34)로 가변저항의 전압을 읽고, 그 값으로 D4의 PWM 듀티비를 바꿔 LED 밝기를 조절한다.

## 회로
- 가변저항(10kΩ): 양 끝 다리 → 3V3, GND / 가운데 다리(와이퍼) → D34
- LED: D4 → 220Ω → LED(+) → LED(−) → GND
- ADC 핀은 Wi-Fi와 충돌하지 않는 ADC1(GPIO32~39) 중 D34를 사용한다
- ADC 입력은 3.3V까지만 받으므로 5V(VIN)는 연결하지 않는다

## 실행
1. Arduino IDE 보드 설정: **ESP32 Dev Module**
2. 단계별 코드 업로드
3. 가변저항을 돌리며 시리얼 플로터(115200 baud)와 LED 밝기 확인

| 단계 | 코드 | 동작 | 결과 |
|---|---|---|---|
| 1 | `week05_step1_read.ino` | `analogRead()`로 0~4095 값 출력 | 돌리는 대로 값이 바뀜 |
| 3 | `week05_step2_pwm.ino` | `map()`으로 0~255 변환 후 `analogWrite()` | 돌리는 대로 LED 밝기가 바뀜 |

## 배운 점
- ADC는 전압을 숫자로 바꾸는 회로이고, ESP32는 12비트라서 0~3.3V를 0~4095로 읽는다.
- PWM은 0V와 3.3V를 빠르게 반복하면서 켜진 시간의 비율(듀티비)로 세기를 조절한다.
- `analogRead()`는 12비트, `analogWrite()`는 8비트라서 `map()`으로 범위를 맞춰 준다.

## 자세한 정리
- 벨로그: [ESP32 실습 다섯째주 - 가변저항으로 LED 밝기 조절](https://velog.io/@ljm0622/ESP32-%EC%8B%A4%EC%8A%B5-%EB%8B%A4%EC%84%AF%EC%A7%B8%EC%A3%BC-%EA%B0%80%EB%B3%80%EC%A0%80%ED%95%AD%EC%9C%BC%EB%A1%9C-LED-%EB%B0%9D%EA%B8%B0-%EC%A1%B0%EC%A0%88)