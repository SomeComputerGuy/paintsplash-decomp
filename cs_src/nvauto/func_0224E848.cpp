#include "paintsplash.h"
#include "Class_0224E848.h"
#include "g_globals.h"

static void func_0224E848(Class_0224E848* arg0)
{
    PAINTSPLASH_FUNC(0x0224E848, void, arg0);
    s32 var_r31;

    if (gabi::call<s32>(0x0224D01C, (s32)arg0->field_0x4.get()) != 0 && gabi::call<s32>(0x023DED68) == 0) {
        var_r31 = 0x10029BD4;
        if (gabi::call<s32>(0x023E019C, (s32)g_100B5EE8.get()) != 0) {
            var_r31 = 0x10029BE8;
        }
        gabi::call<s32>(0x0224CFF0, gabi::ea(arg0), var_r31, 0);
    }
}

VERIFY(0x0224E848, func_0224E848);
