#include "paintsplash.h"
#include "Class_10028784.h"
#include "g_globals.h"

static void func_0223756C(Class_10028784* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0223756C, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x34 = 0x10028784;
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x78);
        gabi::call<s32>(0x0262E920, (s32)g_100B5F74.get(), (s32)arg0->field_0x50.get());
        gabi::call<s32>(0x0274616C, (s32)arg0->field_0x70.get(), -1, 0x24, 0, 1);
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x78, 2);
        gabi::call<s32>(0x025E05A0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x02414164, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0223756C, func_0223756C);
