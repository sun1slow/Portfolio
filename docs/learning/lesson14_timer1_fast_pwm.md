# 14회차 — Timer1 Fast PWM (16-bit)

정리일: 2026-12-29. 수업 노트에서 확인한 50 Hz / 25% PWM 설정을 복습한다. 실제 보드 측정값은 아직 확인하지 않았다.

## 1. 8-bit와 16-bit 타이머

Timer0의 8-bit Fast PWM은 0~255를 순환한다. Timer1의 16-bit 카운터는 최대 65535까지 표현하며, Fast PWM 모드 14에서는 ICR1로 TOP을 지정할 수 있다. Fast PWM은 모드 14 외에도 존재하며, 이 실습에서는 ICR1로 주기를 정하고 OCR1A로 출력 비교값을 조절하기 위해 모드 14를 사용한다.

| 설정 | 역할 |
|---|---|
| WGM13:0 = 1110 | Timer1 Fast PWM 모드 14 |
| COM1A1:0 = 10 | OC1A 비반전 출력 |
| CS12:0 = 011 | 분주비 64 |
| DDRB의 PB5 | OC1A 출력 방향 |
| ICR1 | TOP, 주기 설정 |
| OCR1A | 비교값, 듀티 조절 |

## 2. 50 Hz / 25% 계산

16 MHz 클록을 가정한다. 실제 보드 클록 및 전압은 장비와 데이터시트에서 별도로 확인한다.

- PWM 주파수 = f_clk / [N × (TOP + 1)]
- TOP = 16,000,000 / (64 × 50) − 1 = 4999
- 한 주기 = 20 ms; 25% HIGH 구간은 약 5 ms
- 비반전 비교값 예: OCR1A = 1249 (25%에 해당하는 설정). 0%와 100% 부근에는 모드별 특수 동작이 있으므로 데이터시트를 확인한다.

### 수업 계산 기록

![수업 화이트보드의 ICR1 계산식](../images/lesson14_pwm_formula.jpg)

수업 노트에 첨부된 실제 사진에서 일반적인 계산식 영역만 잘라 사용했으며, 사람과 주변 정보 및 사진 메타데이터는 제외했다. 사진은 측정 결과가 아니다.

### 예측 파형

![50 Hz / 25% PWM 이상적 파형](../images/lesson14_pwm_waveform.svg)

위 그림은 학습용 예측 도식이며 실제 오실로스코프 캡처가 아니다.

## 3. 복습용 구현 예시

[Timer1 Fast PWM 예시 코드](examples/timer1_fast_pwm.c)는 독립적으로 작성한 예제이다. 수업 원본 코드의 공개 권한이 불명확하므로 원본 복제 대신 사용한다.

빌드 예시: `avr-gcc -mmcu=atmega128a -Os -Wall -Wextra -o timer1_pwm.elf timer1_fast_pwm.c`

## 4. 검증 체크리스트 (예정)

- [ ] AVR 컴파일 및 보드 업로드
- [ ] OC1A(PB5)와 GND 기준으로 파형 확인
- [ ] 50 Hz / 약 20 ms 주기 및 약 5 ms HIGH 측정
- [ ] 비교값을 변경하여 듀티 변화 확인

참고: [Microchip ATmega128A 공식 데이터시트, Fast PWM](https://ww1.microchip.com/downloads/en/DeviceDoc/Atmel-8151-8-bit-AVR-ATmega128A_Datasheet.pdf#page=152).
