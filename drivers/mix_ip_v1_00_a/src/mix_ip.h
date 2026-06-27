/*****************************************************************************
* Filename:          E:\meg_cust_ip/drivers/mix_ip_v1_00_a/src/mix_ip.h
* Version:           1.00.a
* Description:       mix_ip Driver Header File
* Date:              Tue Jun 16 14:55:29 2026 (by Create and Import Peripheral Wizard)
*****************************************************************************/

#ifndef MIX_IP_H
#define MIX_IP_H

/***************************** Include Files *******************************/

#include "xbasic_types.h"
#include "xstatus.h"
#include "xil_io.h"

/************************** Constant Definitions ***************************/


/**
 * User Logic Slave Space Offsets
 * -- SLV_REG0 : user logic slave module register 0
 * -- SLV_REG1 : user logic slave module register 1
 * -- SLV_REG2 : user logic slave module register 2
 * -- SLV_REG3 : user logic slave module register 3
 * -- SLV_REG4 : user logic slave module register 4
 */
#define MIX_IP_USER_SLV_SPACE_OFFSET (0x00000000)
#define MIX_IP_SLV_REG0_OFFSET (MIX_IP_USER_SLV_SPACE_OFFSET + 0x00000000)
#define MIX_IP_SLV_REG1_OFFSET (MIX_IP_USER_SLV_SPACE_OFFSET + 0x00000004)
#define MIX_IP_SLV_REG2_OFFSET (MIX_IP_USER_SLV_SPACE_OFFSET + 0x00000008)
#define MIX_IP_SLV_REG3_OFFSET (MIX_IP_USER_SLV_SPACE_OFFSET + 0x0000000C)
#define MIX_IP_SLV_REG4_OFFSET (MIX_IP_USER_SLV_SPACE_OFFSET + 0x00000010)

/**************************** Type Definitions *****************************/


/***************** Macros (Inline Functions) Definitions *******************/

/**
 *
 * Write a value to a MIX_IP register. A 32 bit write is performed.
 * If the component is implemented in a smaller width, only the least
 * significant data is written.
 *
 * @param   BaseAddress is the base address of the MIX_IP device.
 * @param   RegOffset is the register offset from the base to write to.
 * @param   Data is the data written to the register.
 *
 * @return  None.
 *
 * @note
 * C-style signature:
 * 	void MIX_IP_mWriteReg(Xuint32 BaseAddress, unsigned RegOffset, Xuint32 Data)
 *
 */
#define MIX_IP_mWriteReg(BaseAddress, RegOffset, Data) \
 	Xil_Out32((BaseAddress) + (RegOffset), (Xuint32)(Data))

/**
 *
 * Read a value from a MIX_IP register. A 32 bit read is performed.
 * If the component is implemented in a smaller width, only the least
 * significant data is read from the register. The most significant data
 * will be read as 0.
 *
 * @param   BaseAddress is the base address of the MIX_IP device.
 * @param   RegOffset is the register offset from the base to write to.
 *
 * @return  Data is the data from the register.
 *
 * @note
 * C-style signature:
 * 	Xuint32 MIX_IP_mReadReg(Xuint32 BaseAddress, unsigned RegOffset)
 *
 */
#define MIX_IP_mReadReg(BaseAddress, RegOffset) \
 	Xil_In32((BaseAddress) + (RegOffset))


/**
 *
 * Write/Read 32 bit value to/from MIX_IP user logic slave registers.
 *
 * @param   BaseAddress is the base address of the MIX_IP device.
 * @param   RegOffset is the offset from the slave register to write to or read from.
 * @param   Value is the data written to the register.
 *
 * @return  Data is the data from the user logic slave register.
 *
 * @note
 * C-style signature:
 * 	void MIX_IP_mWriteSlaveRegn(Xuint32 BaseAddress, unsigned RegOffset, Xuint32 Value)
 * 	Xuint32 MIX_IP_mReadSlaveRegn(Xuint32 BaseAddress, unsigned RegOffset)
 *
 */
#define MIX_IP_mWriteSlaveReg0(BaseAddress, RegOffset, Value) \
 	Xil_Out32((BaseAddress) + (MIX_IP_SLV_REG0_OFFSET) + (RegOffset), (Xuint32)(Value))
#define MIX_IP_mWriteSlaveReg1(BaseAddress, RegOffset, Value) \
 	Xil_Out32((BaseAddress) + (MIX_IP_SLV_REG1_OFFSET) + (RegOffset), (Xuint32)(Value))
#define MIX_IP_mWriteSlaveReg2(BaseAddress, RegOffset, Value) \
 	Xil_Out32((BaseAddress) + (MIX_IP_SLV_REG2_OFFSET) + (RegOffset), (Xuint32)(Value))
#define MIX_IP_mWriteSlaveReg3(BaseAddress, RegOffset, Value) \
 	Xil_Out32((BaseAddress) + (MIX_IP_SLV_REG3_OFFSET) + (RegOffset), (Xuint32)(Value))
#define MIX_IP_mWriteSlaveReg4(BaseAddress, RegOffset, Value) \
 	Xil_Out32((BaseAddress) + (MIX_IP_SLV_REG4_OFFSET) + (RegOffset), (Xuint32)(Value))

#define MIX_IP_mReadSlaveReg0(BaseAddress, RegOffset) \
 	Xil_In32((BaseAddress) + (MIX_IP_SLV_REG0_OFFSET) + (RegOffset))
#define MIX_IP_mReadSlaveReg1(BaseAddress, RegOffset) \
 	Xil_In32((BaseAddress) + (MIX_IP_SLV_REG1_OFFSET) + (RegOffset))
#define MIX_IP_mReadSlaveReg2(BaseAddress, RegOffset) \
 	Xil_In32((BaseAddress) + (MIX_IP_SLV_REG2_OFFSET) + (RegOffset))
#define MIX_IP_mReadSlaveReg3(BaseAddress, RegOffset) \
 	Xil_In32((BaseAddress) + (MIX_IP_SLV_REG3_OFFSET) + (RegOffset))
#define MIX_IP_mReadSlaveReg4(BaseAddress, RegOffset) \
 	Xil_In32((BaseAddress) + (MIX_IP_SLV_REG4_OFFSET) + (RegOffset))

/************************** Function Prototypes ****************************/


/**
 *
 * Run a self-test on the driver/device. Note this may be a destructive test if
 * resets of the device are performed.
 *
 * If the hardware system is not built correctly, this function may never
 * return to the caller.
 *
 * @param   baseaddr_p is the base address of the MIX_IP instance to be worked on.
 *
 * @return
 *
 *    - XST_SUCCESS   if all self-test code passed
 *    - XST_FAILURE   if any self-test code failed
 *
 * @note    Caching must be turned off for this function to work.
 * @note    Self test may fail if data memory and device are not on the same bus.
 *
 */
XStatus MIX_IP_SelfTest(void * baseaddr_p);

#endif /** MIX_IP_H */
