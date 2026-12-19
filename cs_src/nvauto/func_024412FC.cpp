#include "paintsplash.h"
#include "Class_100482D0.h"
#include "g_globals.h"

static void func_024412FC(Class_100482D0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024412FC, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x34 = 0x100482D0;
        gabi::call<s32>(0x022B57BC, (s32)g_100B5EEC.get());
        gabi::call<s32>(0x025A2444, g_10048238.get());
        gabi::call<s32>(0x025E05A0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x02414164, gabi::ea(arg0));
        }
    }
}

VERIFY(0x024412FC, func_024412FC);
