#include "paintsplash.h"

static void func_0230C63C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0230C63C, void, arg0, arg1);
    gabi::call<void>(0x0230C498, arg1);
    gabi::call<void>(0x0230C5DC, arg0, (f32)gabi::cpu->f[1].ps0);
}

VERIFY(0x0230C63C, func_0230C63C);
