#include "paintsplash.h"
#include "Class_02308C7C.h"

static void func_02308C7C(Class_02308C7C* arg0)
{
    PAINTSPLASH_FUNC(0x02308C7C, void, arg0);
    s32 var_r31;

    gabi::call<s32>(0x02308A98, gabi::ea(arg0));
    var_r31 = 9;
    if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, gabi::ea(arg0)), 5, 0) != 0) {
        var_r31 = 8;
    }
    arg0->field_0xC = (s32)(var_r31);
}

VERIFY(0x02308C7C, func_02308C7C);
