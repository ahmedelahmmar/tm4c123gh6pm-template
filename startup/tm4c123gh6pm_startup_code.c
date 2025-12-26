#include <stdint.h>



/**
 * the application's entry point
 */
extern int main(void);



/**
 * user defined handlers
 */



/**
 * forward declarations of default/fault handlers
 */
void reset_handler(void);
static void nmi_handler(void);
static void fault_handler(void);
static void default_handler(void);



/**
 * the following are constructs created by the linker.
 */
extern uint32_t __stack_top;
extern uint32_t __sdata_flash;
extern uint32_t __sdata_sram;
extern uint32_t __edata_sram;
extern uint32_t __sbss_sram;
extern uint32_t __ebss_sram;



/**
 * interrupt vector table definition
 */
__attribute__ ((section(".ivt"))) 
void (* const ivt[])(void) = 
{
  (void (* const)(void))((uint32_t)&__stack_top), 
  reset_handler,      // The reset handler
  nmi_handler,        // The NMI handler
  fault_handler,      // The hard fault handler
  default_handler,    // The MPU fault handler
  default_handler,    // The bus fault handler
  default_handler,    // The usage fault handler
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  default_handler,    // SVCall handler
  default_handler,    // Debug monitor handler
  0,                  // Reserved
  default_handler,    // The PendSV handler
  default_handler,    // The SysTick handler
  default_handler,    // GPIO Port A
  default_handler,    // GPIO Port B
  default_handler,    // GPIO Port C
  default_handler,    // GPIO Port D
  default_handler,    // GPIO Port E
  default_handler,    // UART0 Rx and Tx
  default_handler,    // UART1 Rx and Tx
  default_handler,    // SSI0 Rx and Tx
  default_handler,    // I2C0 Master and Slave
  default_handler,    // PWM Fault
  default_handler,    // PWM Generator 0
  default_handler,    // PWM Generator 1
  default_handler,    // PWM Generator 2
  default_handler,    // Quadrature Encoder 0
  default_handler,    // ADC Sequence 0
  default_handler,    // ADC Sequence 1
  default_handler,    // ADC Sequence 2
  default_handler,    // ADC Sequence 3
  default_handler,    // Watchdog timer
  default_handler,    // Timer 0 subtimer A
  default_handler,    // Timer 0 subtimer B
  default_handler,    // Timer 1 subtimer A
  default_handler,    // Timer 1 subtimer B
  default_handler,    // Timer 2 subtimer A
  default_handler,    // Timer 2 subtimer B
  default_handler,    // Analog Comparator 0
  default_handler,    // Analog Comparator 1
  default_handler,    // Analog Comparator 2
  default_handler,    // System Control (PLL, OSC, BO)
  default_handler,    // FLASH Control
  default_handler,    // GPIO Port F
  default_handler,    // GPIO Port G
  default_handler,    // GPIO Port H
  default_handler,    // UART2 Rx and Tx
  default_handler,    // SSI1 Rx and Tx
  default_handler,    // Timer 3 subtimer A
  default_handler,    // Timer 3 subtimer B
  default_handler,    // I2C1 Master and Slave
  default_handler,    // Quadrature Encoder 1
  default_handler,    // CAN0
  default_handler,    // CAN1
  0,                  // Reserved
  0,                   // Reserved
  default_handler,    // Hibernate
  default_handler,    // USB0
  default_handler,    // PWM Generator 3
  default_handler,    // uDMA Software Transfer
  default_handler,    // uDMA Error
  default_handler,    // ADC1 Sequence 0
  default_handler,    // ADC1 Sequence 1
  default_handler,    // ADC1 Sequence 2
  default_handler,    // ADC1 Sequence 3
  0,                  // Reserved
  0,                  // Reserved
  default_handler,    // GPIO Port J
  default_handler,    // GPIO Port K
  default_handler,    // GPIO Port L
  default_handler,    // SSI2 Rx and Tx
  default_handler,    // SSI3 Rx and Tx
  default_handler,    // UART3 Rx and Tx
  default_handler,    // UART4 Rx and Tx
  default_handler,    // UART5 Rx and Tx
  default_handler,    // UART6 Rx and Tx
  default_handler,    // UART7 Rx and Tx
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  default_handler,    // I2C2 Master and Slave
  default_handler,    // I2C3 Master and Slave
  default_handler,    // Timer 4 subtimer A
  default_handler,    // Timer 4 subtimer B
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  0,                  // Reserved
  default_handler,    // Timer 5 subtimer A
  default_handler,    // Timer 5 subtimer B
  default_handler,    // Wide Timer 0 subtimer A
  default_handler,    // Wide Timer 0 subtimer B
  default_handler,    // Wide Timer 1 subtimer A
  default_handler,    // Wide Timer 1 subtimer B
  default_handler,    // Wide Timer 2 subtimer A
  default_handler,    // Wide Timer 2 subtimer B
  default_handler,    // Wide Timer 3 subtimer A
  default_handler,    // Wide Timer 3 subtimer B
  default_handler,    // Wide Timer 4 subtimer A
  default_handler,    // Wide Timer 4 subtimer B
  default_handler,    // Wide Timer 5 subtimer A
  default_handler,    // Wide Timer 5 subtimer B
  default_handler,    // FPU
  0,                  // Reserved
  0,                  // Reserved
  default_handler,    // I2C4 Master and Slave
  default_handler,    // I2C5 Master and Slave
  default_handler,    // GPIO Port M
  default_handler,    // GPIO Port N
  default_handler,    // Quadrature Encoder 2
  0,                  // Reserved
  0,                  // Reserved
  default_handler,    // GPIO Port P (Summary or P0)
  default_handler,    // GPIO Port P1
  default_handler,    // GPIO Port P2
  default_handler,    // GPIO Port P3
  default_handler,    // GPIO Port P4
  default_handler,    // GPIO Port P5
  default_handler,    // GPIO Port P6
  default_handler,    // GPIO Port P7
  default_handler,    // GPIO Port Q (Summary or Q0)
  default_handler,    // GPIO Port Q1
  default_handler,    // GPIO Port Q2
  default_handler,    // GPIO Port Q3
  default_handler,    // GPIO Port Q4
  default_handler,    // GPIO Port Q5
  default_handler,    // GPIO Port Q6
  default_handler,    // GPIO Port Q7
  default_handler,    // GPIO Port R
  default_handler,    // GPIO Port S
  default_handler,    // PWM 1 Generator 0
  default_handler,    // PWM 1 Generator 1
  default_handler,    // PWM 1 Generator 2
  default_handler,    // PWM 1 Generator 3
  default_handler     // PWM 1 Fault
};



void reset_handler(void)
{
  // copy .data from flash to sram
  uint32_t *pu32Src, *pu32Dst;

  pu32Src = &__sdata_flash;
  for (pu32Dst = &__sdata_sram; pu32Dst < &__edata_sram; )
    *pu32Dst++ = *pu32Src++;

  // initialize .bss
  for (pu32Dst = &__sbss_sram; pu32Dst < &__ebss_sram; )
    *pu32Dst++ = 0;

  // call the application's entry point
  (void)main(); 
}



static void nmi_handler(void)
{
  while (1);
}



static void fault_handler(void)
{
  while (1);
}



static void default_handler(void)
{
  while (1);
}