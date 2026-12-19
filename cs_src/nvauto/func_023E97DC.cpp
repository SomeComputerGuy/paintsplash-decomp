#include "paintsplash.h"
#include "Class_10041218.h"
#include "g_globals.h"

static void func_023E97DC(Class_10041218* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023E97DC, void, arg0, arg1, arg2);
    gabi::call<s32>(0x02342108, gabi::call<s32>(0x02342998, arg1 + 0x2B8, (s32)arg0->field_0x0.get(), 1), arg2, (s32)arg0->field_0x8.get(), g_100412E0.get());
}

VERIFY(0x023E97DC, func_023E97DC);
