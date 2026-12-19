#include "paintsplash.h"
#include "Class_0230BC58.h"
#include "g_globals.h"

static void func_0230BB30(Class_0230BC58* arg0)
{
    PAINTSPLASH_FUNC(0x0230BB30, void, arg0);
    if (gabi::call<s32>(0x0230CAB0, gabi::call<s32>(0x02306AC4, gabi::ea(arg0))) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 2);
        gabi::store<f32>(gabi::ea(arg0) + 0x10, g_100361A8.get());
    }
}

VERIFY(0x0230BB30, func_0230BB30);
