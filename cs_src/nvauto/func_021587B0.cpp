#include "paintsplash.h"

static void func_021587B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021587B0, void, arg0, arg1);
    if ((gabi::load<s32>(arg0 + 0x218) | gabi::load<s32>(arg0 + 0x21C)) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x218) != 0) {
        gabi::call<s32>(0x021612D0, gabi::call<s32>(0x02134AD0, gabi::call<s32>(0x02414A40, arg0 + 0x218)), arg1, 1, 0, 0);
    }
}

VERIFY(0x021587B0, func_021587B0);
