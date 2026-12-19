#include "paintsplash.h"
#include "Class_100876C8.h"

static void func_025A5AC8(Class_100876C8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A5AC8, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0x100876C8); gabi::store<s32>(gabi::ea(arg0) + 0x18, 0x10087708);
        gabi::call<void>(0x025A5A04, gabi::ea(arg0));
        temp_r3 = (s32)arg0->field_0x48.get();
        if (temp_r3 != 0) {
            gabi::call<void>(0x0274616C, temp_r3, -1, 0x68, 0, 1);
            arg0->field_0x48 = 0;
        }
        temp_r3_2 = (s32)arg0->field_0x4C.get();
        if (temp_r3_2 != 0) {
            gabi::call<void>(0x0274616C, temp_r3_2, -1, 0x68, 0, 1);
            arg0->field_0x4C = 0;
        }
        gabi::call<void>(0x025CBA18, gabi::ea(arg0) + 0x10, 0);
        gabi::call<void>(0x025CB5DC, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x025A5AC8, func_025A5AC8);
