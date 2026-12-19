#include "paintsplash.h"
#include "Class_02379830.h"

static void func_0237A7EC(Class_02379830* arg0)
{
    PAINTSPLASH_FUNC(0x0237A7EC, void, arg0);
    s32 var_r3;

    if ((s32)arg0->field_0x74.get() == 0) {
        var_r3 = gabi::call<s32>(0x02413E40, 0x50, 4, 0x6C697665);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x0238FF44, var_r3, gabi::ea(arg0));
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r3);
        gabi::call<void>(0x02414A6C, gabi::ea(arg0) + 0x98, (s32)gabi::cpu->r[4]);
        gabi::call<void>(0x02414A40, gabi::ea(arg0) + 0x98);
        gabi::call<void>(0x023778A0, (s32)gabi::cpu->r[3], 0x1003BA14);
        arg0->field_0x74 = 1u;
    }
}

VERIFY(0x0237A7EC, func_0237A7EC);
