#include "paintsplash.h"
#include "Class_10048914.h"

static void func_0244874C(Class_10048914* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0244874C, void, arg0, arg1);
    u32 temp_r3;

    if (gabi::ea(arg0) != 0) {
        arg0->field_0x0 = 0x10048914;
        gabi::call<s32>(0x02377884, (s32)arg0->field_0x10.get());
        temp_r3 = arg0->field_0xC.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x34), temp_r3);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0244874C, func_0244874C);
