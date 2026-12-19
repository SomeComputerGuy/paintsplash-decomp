#include "paintsplash.h"
#include "Class_020AB90C.h"
#include "g_globals.h"

static s32 func_020AB90C(Class_020AB90C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020AB90C, s32, arg0, arg1);
    if (arg1 == 0) {
        return -1;
    }
    gabi::call<s32>(0x020AB90C, gabi::ea(arg0), gabi::load<s32>(arg1 + 4));
    gabi::call<s32>(0x020AB90C, gabi::ea(arg0), gabi::load<s32>(arg1 + 8));
    gabi::call_ptr<void>(g_100B3338.get(), arg1);
    arg0->field_0x20 = (s32)((s32)arg0->field_0x20.get() - 1);
    return 0;
}

VERIFY(0x020AB90C, func_020AB90C);
