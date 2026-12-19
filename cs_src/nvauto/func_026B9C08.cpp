#include "paintsplash.h"
#include "Class_026B9C08.h"

static void func_026B9C08(Class_026B9C08* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026B9C08, void, arg0, arg1);
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r7;
    u32 temp_r8;
    u32 temp_r9;

    temp_r7 = arg0->field_0x0.get();
    if (temp_r7 != 0u) {
        temp_r4 = gabi::load<u32>(temp_r7 + 0xD4);
        if (temp_r4 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C), arg1, temp_r4);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C), arg1, arg0->field_0x0.get());
        }
    }
    temp_r8 = arg0->field_0x4.get();
    if (temp_r8 != 0u) {
        temp_r4_2 = gabi::load<u32>(temp_r8 + 0xA8);
        if (temp_r4_2 != 0u) {
            temp_r5 = gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C);
            gabi::call_ptr<void>(temp_r5, arg1, temp_r4_2, temp_r5);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C), arg1, arg0->field_0x4.get());
        }
    }
    temp_r9 = arg0->field_0x8.get();
    if (temp_r9 != 0u) {
        temp_r4_3 = gabi::load<u32>(temp_r9 + 0x50);
        if (temp_r4_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C), arg1, temp_r4_3);
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C), arg1, arg0->field_0x8.get());
        }
    }
    temp_r4_4 = arg0->field_0x2C.get();
    if (temp_r4_4 != 0u) {
        temp_r5_2 = gabi::load<u32>(gabi::load<u32>(arg1) + 0x1C);
        gabi::call_ptr<void>(temp_r5_2, arg1, temp_r4_4, temp_r5_2);
        arg0->field_0x2C = 0u;
    }
}

VERIFY(0x026B9C08, func_026B9C08);
