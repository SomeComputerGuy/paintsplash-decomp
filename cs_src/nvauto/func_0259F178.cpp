#include "paintsplash.h"

static void func_0259F178()
{
    PAINTSPLASH_FUNC(0x0259F178, void);
    gabi::call<s32>(0x0259E338, 0x1016392C);
    gabi::call<s32>(0x0274626C, 0x100B5B98);
    gabi::call<s32>(0x0259E338, 0x10164A30);
    gabi::call<s32>(0x0274626C, 0x100B5BA4);
}

VERIFY(0x0259F178, func_0259F178);
