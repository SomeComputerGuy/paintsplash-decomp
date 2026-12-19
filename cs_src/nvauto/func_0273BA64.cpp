#include "paintsplash.h"
#include "Class_0273BB10.h"

static s32 func_0273BA64(Class_0273BB10* arg0)
{
    PAINTSPLASH_FUNC(0x0273BA64, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0xC0004500, (s32)arg0->field_0x4.get(), (s32)arg0->field_0x134.get() * 2);
    if (temp_r3 == 0) {
        return -0x98967F;
    }
    gabi::call<void>(0xC0004898, temp_r3, 0, (s32)arg0->field_0x134.get() * 2);
    gabi::call<void>(0xC0004888, temp_r3, (s32)arg0->field_0x12C.get(), (s32)arg0->field_0x134.get());
    arg0->field_0x134 = (s32)((s32)arg0->field_0x134.get() * 2);
    gabi::call<void>(0xC0004558, (s32)arg0->field_0x4.get(), (s32)arg0->field_0x12C.get());
    arg0->field_0x12C = (s32)(temp_r3);
    return 0;
}

VERIFY(0x0273BA64, func_0273BA64);
