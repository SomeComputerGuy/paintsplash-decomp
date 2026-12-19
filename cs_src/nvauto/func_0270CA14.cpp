#include "paintsplash.h"
#include "Class_0270CA14.h"

static s32 func_0270CA14(Class_0270CA14* arg0)
{
    PAINTSPLASH_FUNC(0x0270CA14, s32, arg0);
    s32 temp_r3_3;
    u32 temp_r3;
    u32 temp_r3_4;
    u32 temp_r3_2;

    temp_r3 = arg0->field_0x34.get();
    if (temp_r3 != 0u) {
        temp_r3_2 = gabi::load<u32>(temp_r3);
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x28) + 0x1C), temp_r3_2);
            gabi::call<void>(0xC0004558, (s32)arg0->field_0x4.get(), (s32)gabi::load<u32>(arg0->field_0x34.get()));
        }
        gabi::store<u32>(arg0->field_0x34.get(), 0u);
    }
    temp_r3_3 = (s32)arg0->field_0x30.get();
    if (temp_r3_3 != 0) {
        gabi::call<void>(0x027114D0, temp_r3_3, (s32)arg0->field_0x4.get());
        gabi::call<void>(0xC0004558, (s32)arg0->field_0x4.get(), (s32)arg0->field_0x30.get());
    }
    temp_r3_4 = arg0->field_0x34.get();
    if (temp_r3_4 != 0u) {
        gabi::call<void>(0x0271A3B4, (s32)temp_r3_4, (s32)arg0->field_0x4.get());
        gabi::call<void>(0xC0004558, (s32)arg0->field_0x4.get(), (s32)arg0->field_0x34.get());
    }
    gabi::call<void>(0x0270B19C, gabi::ea(arg0));
    return 0;
}

VERIFY(0x0270CA14, func_0270CA14);
