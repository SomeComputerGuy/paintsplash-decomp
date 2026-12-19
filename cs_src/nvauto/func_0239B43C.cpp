#include "paintsplash.h"
#include "Class_1003F0C0.h"

static void func_0239B43C(Class_1003F0C0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0239B43C, void, arg0, arg1);
    s32 temp_r3;
    u32 temp_r3_2;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = (s32)arg0->field_0x4.get();
        gabi::store<s32>(gabi::ea(arg0) + 8, 0x1003F0C0);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02377884, temp_r3);
            arg0->field_0x4 = 0;
        }
        temp_r3_2 = arg0->field_0x0.get();
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x2B4) + 0x34), temp_r3_2);
            arg0->field_0x0 = 0u;
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0239B43C, func_0239B43C);
