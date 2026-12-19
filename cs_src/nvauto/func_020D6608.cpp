#include "paintsplash.h"
#include "Class_10011048.h"
#include "g_globals.h"

static s32 func_020D6608(Class_10011048* arg0)
{
    PAINTSPLASH_FUNC(0x020D6608, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020274B4, gabi::ea(arg0) + 0x18F8);
    if (temp_r3 == 0) {
        if ((s32)arg0->field_0x2109.get() == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x0.get() + 0x2D4), gabi::ea(arg0), 2);
            gabi::call_ptr<void>(g_100B3338.get(), gabi::ea(arg0));
        }
        return 0;
    }
    return temp_r3;
}

VERIFY(0x020D6608, func_020D6608);
