#include "paintsplash.h"
#include "Class_021CA134.h"

static void func_021CA134(Class_021CA134* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021CA134, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = (s32)arg0->field_0x28.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x60, 0x10021A68);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x0274616C, temp_r3, -1, 0xC, 0, 1);
        }
        temp_r3_2 = (s32)arg0->field_0x2C.get();
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x0274616C, temp_r3_2, -1, 0xC, 0, 1);
        }
        gabi::store<s32>(gabi::ea(arg0) + 0x2C, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0x28, 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021CA134, func_021CA134);
