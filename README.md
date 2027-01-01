# 온디바이스 AI 반도체 설계 실습 저장소

대한상공회의소 경기인력개발원의 온디바이스 AI 반도체 설계 과정(5회차)에서 C언어와 ATmega128A로 실습한 코드를 모아 둔 저장소입니다.
실습마다 배운 내용과 사진은 노션 포트폴리오에 정리했습니다.

## 개발 환경

| 항목 | 내용 |
| --- | --- |
| MCU | ATmega128A |
| 보드 | JMOD-128-1 |
| 언어 | C |
| 개발 도구 | VS Code, AVR 컴파일러 |

## 실습 목록

| 번호 | 폴더 | 내용 | 핵심 개념 |
| --- | --- | --- | --- |
| P01 | [atmega128a/P01_led_module](atmega128a/P01_led_module) | 구조체로 만든 LED 제어 모듈 | 구조체, 포인터, 헤더 파일 분리 |
| P02 | [atmega128a/P02_button_led](atmega128a/P02_button_led) | 버튼으로 LED 이동 방향 바꾸기 | 입력 레지스터(PIN), 비트 검사 |
| P03 | [atmega128a/P03_fnd_single](atmega128a/P03_fnd_single) | 7세그먼트 1자리에 0~9 표시 | 숫자 코드 배열, 지역 변수 |
| P04 | [atmega128a/P04_fnd_4digit_counter](atmega128a/P04_fnd_4digit_counter) | 4자리 7세그먼트 0~9999 카운터 | 다이내믹 구동, static |

## 추가 학습 노트

- [01~11회차 학습 이력: C 기초와 ATmega128A](docs/learning/foundations_01_11.md) — 회차별 핵심 개념, 기존 프로젝트 연결, 복습 계획
- [USART · 인터럽트 · 타이머 · PWM](docs/learning/uart_interrupt_timer_pwm.md) — 12~13회차 핵심 개념과 후속 실습 계획 (보드 검증 예정)

- [14회차 Timer1 Fast PWM](docs/learning/lesson14_timer1_fast_pwm.md) — 50 Hz / 25% 계산, 수업 사진, 예측 파형 및 복습용 코드 (보드 검증 예정)
- [15회차 HD44780U LCD 4-bit 통신](docs/learning/lesson15_lcd_4bit.md) — 니블 전송, 비트마스킹, 문자열 및 카운터 표시, 개념도 (보드 검증 예정)

## 폴더 구성

```
├── atmega128a/   ATmega128A 실습 프로젝트
├── c_basics/     C언어 기초 연습 코드 (정리 예정)
├── docs/         개발 환경 세팅, 사진
└── fpga/         Vivado 실습 (예정)
```

## 빌드하고 보드에 올리는 방법

[사용하는 개발 도구 기준으로 적기]

## 링크

- 노션 포트폴리오: [waiting-molybdenum-236.notion.site]
