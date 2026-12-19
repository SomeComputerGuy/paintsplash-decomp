#include "paintsplash.h"
#include "g_globals.h"

static void func_0243B35C()
{
    PAINTSPLASH_FUNC(0x0243B35C, void);
    g_10131030 = g_10047598.get();
    gabi::call<s32>(0x02439170, 0x10131034);
    gabi::call<s32>(0x0274626C, 0x100B5AF0);
}

VERIFY(0x0243B35C, func_0243B35C);
