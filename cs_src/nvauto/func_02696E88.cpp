#include "paintsplash.h"
#include "Class_02343694.h"

static void func_02696E88(Class_02343694* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02696E88, void, arg0, arg1, arg2);
    s32 temp_r3;
    u32 temp_r12;

    temp_r3 = gabi::call<s32>(0xC00044C0, (s32)arg0->field_0x14.get(), (s32)arg0->field_0x18.get(), arg1, 1, arg2, (s32)arg0->field_0x1C.get(), 0, -1);
    if (temp_r3 >= 0) {
        temp_r12 = arg0->field_0x84.get() + temp_r3;
        gabi::store<u32>(gabi::ea(arg0) + 0x84, temp_r12);
        if (arg0->field_0x88.get() < temp_r12) {
            arg0->field_0x88 = temp_r12;
        }
    }
}

VERIFY(0x02696E88, func_02696E88);
