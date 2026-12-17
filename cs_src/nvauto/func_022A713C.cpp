#include "paintsplash.h"

static void func_022A713C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A713C, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if ((s32)gabi::load<u8>(arg0 + 0x10) == 0) {
        temp_r3 = gabi::call<s32>(0x022A4C80, gabi::load<s32>(0x100B5F24u), 0);
        if (temp_r3 != 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0xC) + 0x6C), temp_r3);
        }
        if (gabi::load<s32>(arg0 + 0xC) == 0) {
            temp_r3_2 = gabi::call<s32>(0x022A4C80, gabi::load<s32>(0x100B5F24u), 0);
            if (temp_r3_2 != 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0xC) + 0x3C), temp_r3_2, arg1) != 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0xC) + 0x44), temp_r3_2, arg1) != 0) {
                gabi::store<s32>(arg0 + 0xC, temp_r3_2);
            }
        }
    }
}

VERIFY(0x022A713C, func_022A713C);
