#include "paintsplash.h"

static void func_02705D7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02705D7C, void, arg0, arg1);
    gabi::call<s32>(0x02705750, 0x1018CC18, arg0, arg1, gabi::load<s32>(0x100CE7CCu));
    gabi::store<s32>(0x100CE5B4u, 0x1018CC18);
}

VERIFY(0x02705D7C, func_02705D7C);
