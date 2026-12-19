#include "paintsplash.h"
#include "Class_020FA8D4.h"
#include "g_globals.h"

static s32 func_020FA8D4(Class_020FA8D4* arg0)
{
    PAINTSPLASH_FUNC(0x020FA8D4, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020274B4, gabi::ea(arg0) + 4);
    if (temp_r3 == 0) {
        gabi::call_ptr<void>(gabi::load<u32>((s32)arg0->field_0x0.get() + 0x3C), gabi::ea(arg0), 2);
        gabi::call_ptr<void>(g_100B3338.get(), gabi::ea(arg0));
    }
    return temp_r3;
}

VERIFY(0x020FA8D4, func_020FA8D4);
