#include "paintsplash.h"
#include "Class_0235BA90.h"

static void func_0235BA1C(Class_0235BA90* arg0)
{
    PAINTSPLASH_FUNC(0x0235BA1C, void, arg0);
    s32 temp_r4;
    s32 temp_r4_2;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r4 = (s32)arg0->field_0x60.get();
    if (temp_r4 != 0) {
        temp_r3 = arg0->field_0x8.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x24), temp_r3, temp_r4);
    }
    temp_r4_2 = (s32)arg0->field_0x68.get();
    if (temp_r4_2 != 0) {
        temp_r3_2 = arg0->field_0x8.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x24), temp_r3_2, temp_r4_2);
    }
    gabi::store<s32>(gabi::ea(arg0) + 0x60, 0); gabi::store<s32>(gabi::ea(arg0) + 0x68, 0);
}

VERIFY(0x0235BA1C, func_0235BA1C);
