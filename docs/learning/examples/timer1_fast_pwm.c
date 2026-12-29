/* Independent learning example. Hardware verification pending. */
#include <avr/io.h>
#include <stdint.h>

#define CPU_HZ 16000000UL
#define PWM_HZ 50UL
#define TIMER_DIV 64UL
#define PERIOD_COUNTS (CPU_HZ / TIMER_DIV / PWM_HZ)
#define PWM_TOP (PERIOD_COUNTS - 1UL)
#define PWM_COMPARE ((PERIOD_COUNTS / 4UL) - 1UL)

static void pwm_start(void)
{
    TCCR1B = 0; /* Stop Timer1 before configuration. */
    TCCR1A = 0;
    TCCR1C = 0;
    TCNT1 = 0;
    DDRB |= _BV(PB5); /* OC1A output */
    ICR1 = (uint16_t)PWM_TOP;
    OCR1A = (uint16_t)PWM_COMPARE;

    TCCR1A = _BV(COM1A1) | _BV(WGM11);
    TCCR1B = _BV(WGM13) | _BV(WGM12) | _BV(CS11) | _BV(CS10);
}

int main(void)
{
    pwm_start();
    for (;;) {
        /* Hardware timer generates the waveform. */
    }
}
