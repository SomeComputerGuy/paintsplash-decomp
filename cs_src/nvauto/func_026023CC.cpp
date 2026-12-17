#include "paintsplash.h"

static void func_026023CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026023CC, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r3_3;

    if (arg0 != 0) {
        temp_r3 = gabi::load<s32>(arg0 + 0x178);
        gabi::store<s32>(arg0 + 8, 0x1008DE00);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02387890, temp_r3);
            gabi::store<s32>(arg0 + 0x178, 0);
        }
        gabi::call<s32>(0x0262F958, arg0 + 0x78);
        temp_r3_2 = gabi::load<s32>(arg0 + 0x174);
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x02377884, temp_r3_2);
            gabi::store<s32>(arg0 + 0x174, 0);
        }
        temp_r3_3 = gabi::load<u32>(arg0 + 0x170);
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x2B4) + 0x34), temp_r3_3);
            gabi::store<u32>(arg0 + 0x170, 0u);
        }
        gabi::call<s32>(0x0262FB98, arg0 + 0x78, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x026023CC, func_026023CC);
