#include "paintsplash.h"
#include "Class_020B3E04.h"
#include "g_globals.h"

static s32 func_020B3E04(Class_020B3E04* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020B3E04, s32, arg0, arg1);
    if (arg1 == 0) {
        return -1;
    }
    gabi::call<s32>(0x020B3E04, gabi::ea(arg0), gabi::load<s32>(arg1 + 4));
    gabi::call<s32>(0x020B3E04, gabi::ea(arg0), gabi::load<s32>(arg1 + 8));
    gabi::call_ptr<void>(g_100B3338.get(), arg1);
    arg0->field_0x1C = (s32)((s32)arg0->field_0x1C.get() - 1);
    return 0;
}

VERIFY(0x020B3E04, func_020B3E04);
