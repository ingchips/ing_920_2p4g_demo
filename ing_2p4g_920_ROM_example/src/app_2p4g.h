#ifndef APP_2P4G__H
#define APP_2P4G__H

#include "ing_2p4g_920_ROM.h"

void ing24g_test_do_switch_to_2p4g(void);
void ing24g_test_switch_mode_handler(void);
void ing24g_test_switch_mode_trigger(comm_mode_t mode);

void continus_2g4_txrx_on(void);
void continus_2g4_txrx_off(void);

void ing24g_test_init(void);
void switch_to_2p4g(void);

// patch for 2p4g ROM
void ing2p4g_init_dual_mode_patch(void);
void ing2p4g_lle_init_patch(void);
ing2p4g_status_t ing2p4g_switch_to_2G4_patch(ING2P4G_Config_t *config);
ing2p4g_status_t ing2p4g_switch_to_BLE_patch(void);
//
#endif