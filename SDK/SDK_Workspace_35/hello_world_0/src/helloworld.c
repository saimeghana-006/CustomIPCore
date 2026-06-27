/*
 * Copyright (c) 2009 Xilinx, Inc.  All rights reserved.
 *
 * Xilinx, Inc.
 * XILINX IS PROVIDING THIS DESIGN, CODE, OR INFORMATION "AS IS" AS A
 * COURTESY TO YOU.  BY PROVIDING THIS DESIGN, CODE, OR INFORMATION AS
 * ONE POSSIBLE   IMPLEMENTATION OF THIS FEATURE, APPLICATION OR
 * STANDARD, XILINX IS MAKING NO REPRESENTATION THAT THIS IMPLEMENTATION
 * IS FREE FROM ANY CLAIMS OF INFRINGEMENT, AND YOU ARE RESPONSIBLE
 * FOR OBTAINING ANY RIGHTS YOU MAY REQUIRE FOR YOUR IMPLEMENTATION.
 * XILINX EXPRESSLY DISCLAIMS ANY WARRANTY WHATSOEVER WITH RESPECT TO
 * THE ADEQUACY OF THE IMPLEMENTATION, INCLUDING BUT NOT LIMITED TO
 * ANY WARRANTIES OR REPRESENTATIONS THAT THIS IMPLEMENTATION IS FREE
 * FROM CLAIMS OF INFRINGEMENT, IMPLIED WARRANTIES OF MERCHANTABILITY
 * AND FITNESS FOR A PARTICULAR PURPOSE.
 *
 */

/*
 * helloworld.c: simple test application
 */

#include <stdio.h>
#include "xbasic_types.h"
#include "xstatus.h"
#include "xil_io.h"
#include "platform.h"

typedef unsigned int32;

#define a_reg (0x81818000)
#define b_reg (0x81818004)
#define c_reg (0x81818008)
#define sel_reg (0x8181800c)
#define f_reg (0x81818010)



int main()
{
    init_platform();
    // Xil_Out32((BaseAddress) + (RegOffset), (Xuint32)(Data))
    //Xil_In32((BaseAddress) + (RegOffset))

  //  print("Hello World\n\r");
    Xil_Out32(a_reg, (Xuint32)0x00000001);                   //write input a
    u32 a;                                                   // typecast from int to unsigned int (32)
    a = Xil_In32 (a_reg);                                    //read the stored value through address
    printf("%x\n", a);                                     //print the value of a

    Xil_Out32(b_reg, (Xuint32)0x00000001);                   //write input B
    u32 b;                                                   // typecast from int to unsigned int (32)
    b= Xil_In32(b_reg);                                      //read the stored value through address
    printf("%x\n", b);                                     //print the value of B

    Xil_Out32(c_reg, (Xuint32)0x00000001);                   //write input c
    u32 c;                                                   // typecast from int to unsigned int (32)
    c= Xil_In32(c_reg);                                      //read the stored value through address
    printf("%x\n", c);                                     //print the value of C

     Xil_Out32(sel_reg, (Xuint32)0x00000007);                //write input Sel
     u32 sel;                                                // typecast from int to unsigned int (32)
     sel= Xil_In32(sel_reg);                                 //read the stored value through address
     printf("%x\n", sel);                                  //print the value of Sel


     Xil_In32(f_reg);                                        //Read output F
     u32 f;                                                  // typecast from int to unsigned int (32)
     f= Xil_In32(f_reg);                                     //read the stored value through address
     printf("%d\n", f);                                    //print the value of F


    cleanup_platform();

    return 0;
}
