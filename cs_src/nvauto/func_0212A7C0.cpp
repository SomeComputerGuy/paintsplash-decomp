#include "paintsplash.h"

static void func_0212A7C0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0212A7C0, void, arg0, arg1, arg2);
    s32 temp_r4;

    temp_r4 = arg0 + 0x18 + arg1 * 0x330;
    gabi::call<void>(0x02124E40, temp_r4 + 0x18, temp_r4);
    gabi::call<void>(0x0212A764, (s32)gabi::cpu->r[3], (s32)gabi::cpu->r[5]);
}

VERIFY(0x0212A7C0, func_0212A7C0);
