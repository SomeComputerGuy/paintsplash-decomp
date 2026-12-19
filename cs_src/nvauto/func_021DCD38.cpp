#include "paintsplash.h"
#include "Class_021DCAAC.h"

static void func_021DCD38(Class_021DCAAC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021DCD38, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = (s32)arg0->field_0x50.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x138, 0x10021C04);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x0274616C, temp_r3, -1, 0xC, 0, 1);
            gabi::store<s32>(gabi::ea(arg0) + 0x50, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x4C, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x48, 0);
        }
        temp_r3_2 = (s32)arg0->field_0x5C.get();
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x0274616C, temp_r3_2, -1, 0x18, 0, 1);
            gabi::store<s32>(gabi::ea(arg0) + 0x5C, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x58, 0);
            gabi::store<s32>(gabi::ea(arg0) + 0x54, 0);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021DCD38, func_021DCD38);
