#include "paintsplash.h"

static void func_02297DEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02297DEC, void, arg0);
    if (gabi::load<s32>(arg0 + 0xB0) == 0 && gabi::call<s32>(0x02297374, arg0) == 0) {
        gabi::call<s32>(0x022974E4, arg0, gabi::call<s32>(0x02297560, 3));
    }
}

VERIFY(0x02297DEC, func_02297DEC);
