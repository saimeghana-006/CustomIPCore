##############################################################################
## Filename:          E:\meg_cust_ip/drivers/mix_ip_v1_00_a/data/mix_ip_v2_1_0.tcl
## Description:       Microprocess Driver Command (tcl)
## Date:              Tue Jun 16 14:55:29 2026 (by Create and Import Peripheral Wizard)
##############################################################################

#uses "xillib.tcl"

proc generate {drv_handle} {
  xdefine_include_file $drv_handle "xparameters.h" "mix_ip" "NUM_INSTANCES" "DEVICE_ID" "C_BASEADDR" "C_HIGHADDR" 
}
