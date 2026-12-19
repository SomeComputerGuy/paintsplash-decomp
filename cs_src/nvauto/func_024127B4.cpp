#include "paintsplash.h"
#include "Class_024127B4.h"

static void func_024127B4(Class_024127B4* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x024127B4, void, arg0, arg1, arg2, arg3, arg4);
    s32 var_r30;

    gabi::store<s32>(gabi::ea(arg0) + 0xC, arg4);
    gabi::store<s32>(gabi::ea(arg0) + 8, arg3);
    gabi::store<s32>(gabi::ea(arg0) + 4, arg2);
    var_r30 = 4;
    gabi::store<s32>(gabi::ea(arg0), arg1);
    do {
        gabi::call<s32>(0x02412770, gabi::ea(arg0));
        var_r30 -= 1;
    } while (var_r30 != 0);
}

VERIFY(0x024127B4, func_024127B4);
