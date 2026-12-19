#include "paintsplash.h"
#include "Class_1003A050.h"

static void func_023681BC(Class_1003A050* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023681BC, void, arg0, arg1, arg2);
    s32 temp_r3;

    gabi::call<s32>(0x02342274, gabi::call<s32>(0x02342998, arg1, 0x1003A044, 1), arg2, gabi::ea(arg0) + 8, 1);
    temp_r3 = (s32)arg0->field_0x3C.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x023681A8, temp_r3);
    }
}

VERIFY(0x023681BC, func_023681BC);
