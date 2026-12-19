#include "paintsplash.h"
#include "Class_0209EF64.h"
#include "g_globals.h"

static s32 func_0209EF64(Class_0209EF64* arg0)
{
    PAINTSPLASH_FUNC(0x0209EF64, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020274B4, gabi::ea(arg0) + 4);
    if (temp_r3 == 0) {
        gabi::call_ptr<void>(gabi::load<u32>((s32)arg0->field_0x0.get() + 0x1BC), gabi::ea(arg0), 2);
        gabi::call_ptr<void>(g_100B3338.get(), gabi::ea(arg0));
        return 0;
    }
    return temp_r3;
}

VERIFY(0x0209EF64, func_0209EF64);
