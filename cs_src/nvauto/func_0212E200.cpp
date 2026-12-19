#include "paintsplash.h"
#include "Class_0212E200.h"

static void func_0212E200(Class_0212E200* arg0)
{
    PAINTSPLASH_FUNC(0x0212E200, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    if ((s32)arg0->field_0x9.get() != 0 && (s32)arg0->field_0x12.get() != 0) {
        temp_r3 = arg0->field_0x84.get();
        if (temp_r3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24));
        }
        temp_r3_2 = arg0->field_0x80.get();
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x24));
        }
        temp_r3_3 = arg0->field_0x98.get();
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x24));
        }
    }
}

VERIFY(0x0212E200, func_0212E200);
