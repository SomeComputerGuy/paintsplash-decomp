#include "paintsplash.h"
#include "Class_0243F640.h"
#include "g_globals.h"

static void func_0243F640(Class_0243F640* arg0)
{
    PAINTSPLASH_FUNC(0x0243F640, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0262E8A4, (s32)g_100B5F74.get(), 0x10047D60, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x48, temp_r3);
    gabi::call<s32>(0x0262FC28, gabi::ea(arg0) + 0x50, temp_r3, gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x10047D58), 0x10047D68);
    gabi::call<s32>(0x026300E0, gabi::ea(arg0) + 0x50);
}

VERIFY(0x0243F640, func_0243F640);
