#include "paintsplash.h"

static void func_02452208(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02452208, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x34, 0x100497D0);
        gabi::call<s32>(0x024521F4, gabi::load<s32>(arg0 + 0x80), 3);
        gabi::call<s32>(0x025E05A0, arg0, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x02414164, arg0);
        }
    }
}

VERIFY(0x02452208, func_02452208);
