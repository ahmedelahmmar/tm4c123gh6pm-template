ENTRY(reset_handler)



MEMORY
{
  FLASH (rx)  : ORIGIN = 0x00000000,  LENGTH = 0x00040000
  SRAM  (rwx) : ORIGIN = 0x20000000,  LENGTH = 0x00008000     
}



__stack_top = ORIGIN(SRAM) + LENGTH(SRAM);



SECTIONS
{
  . = 0x00000000;

  .ivt : ALIGN(4)
  {
    KEEP(*(.ivt))
  } > FLASH



  .text : ALIGN(4)
  {
    *(.text*)
  } > FLASH



  .rodata : ALIGN(4)
  {
    *(.rodata*)
  } > FLASH


  __sdata_flash = LOADADDR(.data);


  .data : ALIGN(4)
  {
    __sdata_sram = .;

    *(.data*)

    __edata_sram = .;
  } > SRAM AT> FLASH



  .bss (NOLOAD) : ALIGN(4)
  {
    __sbss_sram = .;

    *(.bss*)
    *(COMMON)

    __ebss_sram = .;
  } > SRAM
}