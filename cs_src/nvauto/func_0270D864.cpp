#include "paintsplash.h"
#include "Class_0270D864.h"

static s32 func_0270D864(Class_0270D864* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0270D864, s32, arg0, arg1);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    temp_r3 = arg0->field_0x0.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x18) + 0x34), temp_r3, arg1);
        gabi::call<void>(0xC0004558, arg1, (s32)arg0->field_0x0.get());
    }
    temp_r3_2 = arg0->field_0x4.get();
    if (temp_r3_2 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x18) + 0x34), temp_r3_2, arg1);
        gabi::call<void>(0xC0004558, arg1, (s32)arg0->field_0x4.get());
    }
    temp_r3_3 = arg0->field_0x8.get();
    if (temp_r3_3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x18) + 0x34), temp_r3_3, arg1);
        gabi::call<void>(0xC0004558, arg1, (s32)arg0->field_0x8.get());
    }
    gabi::call<void>(0x0270D6E4, gabi::ea(arg0));
    return 0;
}

VERIFY(0x0270D864, func_0270D864);
