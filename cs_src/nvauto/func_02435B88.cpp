#include "paintsplash.h"

static void func_02435B88(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02435B88, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    if ((s32)gabi::load<u8>(arg0 + 0x41) == 6) {
        temp_r3 = gabi::load<s32>(arg0 + 0x2C);
        if (temp_r3 != 0) {
            gabi::call<void>(0xC0004CA0, temp_r3);
            gabi::call<void>(0xC0004DE0, gabi::load<s32>(arg0 + 0x2C));
            gabi::call<void>(0xC0004B38, gabi::load<s32>(arg0 + 0x2C));
            gabi::store<s32>(arg0 + 0x2C, 0);
        }
        temp_r3_2 = gabi::load<s32>(arg0 + 0x30);
        if (temp_r3_2 != 0) {
            gabi::call<void>(0xC0004CA0, temp_r3_2);
            gabi::call<void>(0xC0004DE0, gabi::load<s32>(arg0 + 0x30));
            gabi::call<void>(0xC0004B38, gabi::load<s32>(arg0 + 0x30));
            gabi::store<s32>(arg0 + 0x30, 0);
        }
        gabi::store<u8>(arg0 + 0x41, 0u); gabi::store<s8>(arg0 + 0x40, (s8)4);
    }
}

VERIFY(0x02435B88, func_02435B88);
