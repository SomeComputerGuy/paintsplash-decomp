#include "paintsplash.h"

static void func_022E248C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E248C, void, arg0, arg1);
    if (gabi::call<s32>(0x022EAE10, arg1) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x974) + 0x124), arg1, 1);
    }
}

VERIFY(0x022E248C, func_022E248C);
