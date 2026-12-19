#include "paintsplash.h"
#include "Class_1008E1F8.h"
#include "g_globals.h"

static void func_026085AC(Class_1008E1F8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026085AC, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x8 = 0x1008E1F8;
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x10);
        gabi::call<s32>(0x0262E920, (s32)g_100B5F74.get(), (s32)arg0->field_0xC.get());
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x10, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x026085AC, func_026085AC);
