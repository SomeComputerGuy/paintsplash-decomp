#include "paintsplash.h"
#include "g_globals.h"

static void func_0262C1F8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0262C1F8, void, arg0);
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x0262E974, (s32)g_100B5F74.get(), (s32)g_100B6080.get());
    gabi::call<s32>(0x0262FC28, arg0, temp_r30, gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x10091864), 0x10091770);
    gabi::call<s32>(0x026300E0, arg0);
}

VERIFY(0x0262C1F8, func_0262C1F8);
