#include "paintsplash.h"

static void func_02159F3C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02159F3C, void, arg0);
    s32 temp_r12;

    if (gabi::call<s32>(0x02162EB4, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x530)), 0) != 0) {
        temp_r12 = gabi::load<s32>(arg0 + 0x52C);
        if (temp_r12 != 0) {
            gabi::store<s32>(arg0 + 0x52C, temp_r12 - 1);
            return;
        }
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x530)), gabi::load<s32>(arg0 + 0x318), 0, 0, 0);
        gabi::store<s32>(arg0 + 0x544, 0);
    }
}

VERIFY(0x02159F3C, func_02159F3C);
