#include "paintsplash.h"

static void func_02334710(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02334710, void, arg0, arg1);
    gabi::call<s32>(0x023341B4, arg0, arg1);
    gabi::call<s32>(0x02334554, arg0, arg1, 0);
    if (gabi::call<s32>(0x023346D4, arg1) != 0) {
        gabi::call<s32>(0x02334180, arg0, 0xC, arg1, 0);
    }
}

VERIFY(0x02334710, func_02334710);
