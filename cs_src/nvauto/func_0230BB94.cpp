#include "paintsplash.h"
#include "Class_0230BC58.h"
#include "g_globals.h"

static void func_0230BB94(Class_0230BC58* arg0)
{
    PAINTSPLASH_FUNC(0x0230BB94, void, arg0);
    gabi::call<s32>(0x022FCAB0, gabi::call<s32>(0x02306A78, gabi::ea(arg0)));
    if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, gabi::ea(arg0)), 0xA, 0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 4);
        gabi::store<f32>(gabi::ea(arg0) + 0x10, g_100361A8.get());
        return;
    }
    gabi::call<s32>(0x02306A68, gabi::ea(arg0), 0);
}

VERIFY(0x0230BB94, func_0230BB94);
