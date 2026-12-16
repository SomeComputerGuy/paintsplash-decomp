#include "paintsplash.h"

static void func_0231760C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0231760C, void, arg0);
    if (gabi::call<s32>(0x02314B90, arg0) != 0 && gabi::load<s32>(gabi::call<s32>(0x02262800, arg0) + 0x108) & 0x4000) {
        gabi::call<s32>(0x02316E10, arg0, 2, 0, 0);
        gabi::call<s32>(0x02316D38, arg0);
    }
}

VERIFY(0x0231760C, func_0231760C);
