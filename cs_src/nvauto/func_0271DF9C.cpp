#include "paintsplash.h"
#include "Class_0271DF9C.h"

static s32 func_0271DF9C(Class_0271DF9C* arg0)
{
    PAINTSPLASH_FUNC(0x0271DF9C, s32, arg0);
    s32 temp_r3;
    u32 temp_r11;

    temp_r11 = arg0->field_0x4C.get();
    if (temp_r11 == 0x6D703461) {
        temp_r3 = gabi::call<s32>(0x02718620, gabi::ea(arg0) + 0x50);
        if (temp_r3 != 0) {
            return temp_r3;
        }
        goto block_6;
    }
    if (temp_r11 == 0x6D703476 && (s32)arg0->field_0x44.get() != 0) {
        gabi::call<void>(0xC0004558, (s32)arg0->field_0x4.get());
    }
block_6:
    if ((s32)arg0->field_0x38.get() != 0) {
        gabi::call<void>(0xC0004558, (s32)arg0->field_0x4.get());
    }
    if ((s32)arg0->field_0x30.get() != 0) {
        gabi::call<void>(0xC0004558, (s32)arg0->field_0x4.get());
    }
    gabi::call<void>(0x0270A0BC, gabi::ea(arg0));
    gabi::call<void>(0x0271DB1C, gabi::ea(arg0));
    return 0;
}

VERIFY(0x0271DF9C, func_0271DF9C);
