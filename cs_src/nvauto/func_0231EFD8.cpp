#include "paintsplash.h"

static void func_0231EFD8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231EFD8, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_ret;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x0231C808, arg0); temp_retR4 = gabi::cpu->r[4];
    if (temp_ret != 0) {
        temp_r0 = gabi::load<s32>(arg0 + 0x980);
        if ((s32)temp_retR4 != 0) {
            gabi::store<s32>(arg0 + 0x980, temp_r0 | 0x1000);
            return;
        }
        gabi::store<s32>(arg0 + 0x980, (s32)(temp_r0 & 0xFFFFEFFFu));
    }
}

VERIFY(0x0231EFD8, func_0231EFD8);
