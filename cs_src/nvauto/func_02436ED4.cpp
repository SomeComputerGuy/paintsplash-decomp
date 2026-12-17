#include "paintsplash.h"

static void func_02436ED4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02436ED4, void, arg0, arg1);
    s32 temp_r29;

    temp_r29 = arg0 + 0x24C;
    gabi::call<void>(0xC0004708, temp_r29);
    gabi::call<void>(0x024367B4, gabi::load<s32>(arg0 + 0x248), gabi::load<s32>(arg1));
    gabi::store<s32>(arg1 + 8, 0);
    gabi::store<s32>(arg1, gabi::load<s32>(arg0 + 0x234));
    gabi::store<s32>(arg0 + 0x234, arg1);
    gabi::call<void>(0xC00047B0, temp_r29);
}

VERIFY(0x02436ED4, func_02436ED4);
