#include "paintsplash.h"
#include "Class_02524040.h"

static void func_02524040(Class_02524040* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02524040, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, gabi::ea(arg0));
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == arg0->field_0x8.get()) {
            temp_r3_2 = gabi::call<s32>(0x0226DBCC, gabi::ea(arg0));
            if (temp_r3_2 != 0) {
                gabi::call<s32>(0x0226594C, temp_r3_2, arg1);
            }
        }
    }
}

VERIFY(0x02524040, func_02524040);
