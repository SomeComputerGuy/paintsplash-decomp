#include "paintsplash.h"
#include "Class_0226E9A8.h"

static void func_0226E9A8(Class_0226E9A8* arg0)
{
    PAINTSPLASH_FUNC(0x0226E9A8, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = arg0->field_0x0.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x34), temp_r3);
        arg0->field_0x0 = 0u;
    }
    temp_r3_2 = arg0->field_0x4.get();
    if (temp_r3_2 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x2B4) + 0x34), temp_r3_2);
        arg0->field_0x4 = 0u;
    }
}

VERIFY(0x0226E9A8, func_0226E9A8);
