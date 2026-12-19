#include "paintsplash.h"

static void func_026E1014(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026E1014, void, arg0, arg1);
    s32 temp_r4;
    u32 temp_r11;
    u8 var_r0;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 0xC); var_r0 = 0u; temp_r11 = gabi::load<u32>(arg0 + 0x90);
    if (temp_r12 != 0u && gabi::load<s32>(temp_r12 + 0x18) == 2) {
        var_r0 = 1u;
    }
    if (temp_r11 >= 1) {
        if (temp_r11 != 1) {
            if (temp_r11 != 2) {
                return;
            }
            gabi::store<s8>(arg0 + 0x200, (s8)1);
            return;
        }
        gabi::store<s8>(arg0 + 0x200, (s8)0);
        return;
    }
    temp_r4 = arg0 + 0x94;
    if ((s32)var_r0 != 0) {
        gabi::call<void>(0x026E0DA0, arg0, temp_r4, arg1);
        return;
    }
    gabi::call<void>(0x026E0F90, arg0, temp_r4, arg1);
}

VERIFY(0x026E1014, func_026E1014);
