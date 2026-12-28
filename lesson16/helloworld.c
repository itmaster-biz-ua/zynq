
/*
 * helloworld.c: simple test application
 *
 * This application blinks LEDs on PL.
 */
#include "platform.h"
#include "xil_io.h"
#include "sleep.h"

int main()
{
    init_platform();

    Xil_Out32(XPAR_AXI_GPIO_0_BASEADDR + 0x04, 0x00000000);

    while(1) {
		*(volatile u32*)XPAR_AXI_GPIO_0_BASEADDR = 0x0000000F;
		usleep(100000);
		*(volatile u32*)XPAR_AXI_GPIO_0_BASEADDR = 0;
		usleep(100000);
    }

    return 0;
}
