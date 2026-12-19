#include "paintsplash.h"
#include "Class_0231C568.h"

static void func_0231C51C(Class_0231C568* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231C51C, void, arg0, arg1);
    s32 var_r31;

    var_r31 = 0;
    gabi::store<s32>(gabi::ea(arg0) + 0xCE4, arg1);
    if (gabi::call<s32>(0x0225C8F0, gabi::ea(arg0)) != 0) {
        var_r31 = 3;
    }
    arg0->field_0xCEC = (s32)(var_r31);
}

VERIFY(0x0231C51C, func_0231C51C);
