ENTRY(Reset_Handler)

MEMORY{
    FLASH (rx) : ORIGIN = 0x08000000, LENGTH = 512k
    SRAM  (rwx) : ORIGIN = 0X20000000, LENGTH = 128K
}

_estack = ORIGIN(SRAM) + LENGTH(SRAM);

SECTIONS
{
    .isr_vector : {KEEP(*(.isr_vector))} > FLASH
    .text : { *(.text*) *(.rodata*)} > FLASH

    _sidata = LOADADDR(.data);

    .data : {
        _sdata = .;
        *(.data)
        _edata = .;
    } > SRAM AT > FLASH

    .bss : {
        _sbss = .;
        *(.bss*) 
        _ebss = .;
    } >SRAM
}