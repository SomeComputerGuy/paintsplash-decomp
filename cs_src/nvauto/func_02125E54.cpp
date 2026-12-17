#include "paintsplash.h"

static void func_02125E54(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02125E54, void, arg0);
    gabi::call<s32>(0x021302F0, arg0 + 8);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0);
    gabi::call<s32>(0x02125178, arg0, arg0 + 0x18);
    gabi::call<s32>(0x02125404, arg0, arg0 + 0x348);
    gabi::call<s32>(0x021256D8, arg0, arg0 + 0x678);
    gabi::call<s32>(0x021259A8, arg0, arg0 + 0x9A8);
    gabi::call<s32>(0x02125CB8, arg0);
}

VERIFY(0x02125E54, func_02125E54);
