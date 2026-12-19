#include "paintsplash.h"
#include "Class_0212E0E0.h"

static void func_0212E0E0(Class_0212E0E0* arg0)
{
    PAINTSPLASH_FUNC(0x0212E0E0, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;

    if ((s32)arg0->field_0x9.get() != 0 && (s32)arg0->field_0x12.get() != 0) {
        temp_r3 = arg0->field_0x8C.get();
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x1C), temp_r3);
        }
        temp_r3_2 = arg0->field_0x9C.get();
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x44), temp_r3_2);
        }
        temp_r3_3 = arg0->field_0x88.get();
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x1C), temp_r3_3);
        }
        temp_r3_4 = arg0->field_0x94.get();
        if (temp_r3_4 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 4) + 0x1C));
        }
        temp_r3_5 = arg0->field_0x84.get();
        if (temp_r3_5 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 4) + 0x1C), temp_r3_5);
        }
        temp_r3_6 = arg0->field_0x80.get();
        if (temp_r3_6 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_6 + 4) + 0x1C), temp_r3_6);
        }
        temp_r3_7 = arg0->field_0x98.get();
        if (temp_r3_7 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_7 + 4) + 0x1C), temp_r3_7);
        }
        temp_r3_8 = arg0->field_0x7C.get();
        if (temp_r3_8 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_8 + 4) + 0x1C));
        }
    }
}

VERIFY(0x0212E0E0, func_0212E0E0);
