#include "paintsplash.h"
#include "Class_020F469C.h"
#include "g_globals.h"

static s32 func_020F3CE4(Class_020F469C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020F3CE4, s32, arg0, arg1);
    if (arg1 == 0) {
        return -1;
    }
    gabi::call<s32>(0x020F3CE4, gabi::ea(arg0), gabi::load<s32>(arg1 + 4));
    gabi::call<s32>(0x020F3CE4, gabi::ea(arg0), gabi::load<s32>(arg1 + 8));
    gabi::call_ptr<void>(g_100B3338.get(), arg1);
    arg0->field_0x1C = (s32)((s32)arg0->field_0x1C.get() - 1);
    return 0;
}

VERIFY(0x020F3CE4, func_020F3CE4);
