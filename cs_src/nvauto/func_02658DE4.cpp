#include "paintsplash.h"
#include "Class_02658DE4.h"

struct Stack8_02658DE4 {
    u8 mBytes[0x4];
};

static s32 func_02658DE4(Class_02658DE4* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02658DE4, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_02658DE4> sp8;
    s32 temp_r11;
    s32 temp_r3;
    s32 var_r9;
    u32 temp_r8;

    temp_r3 = gabi::call<s32>(0x02662834, 0, gabi::call<s32>(0x02661C2C, (s32)arg0->field_0x4.get(), arg1, gabi::load<s32>(arg0->field_0x8.get() + 4), arg2, arg3));
    temp_r8 = arg0->field_0x38.get();
    temp_r11 = gabi::load<s32>(temp_r8 + 0x10);
    gabi::store<s32>(temp_r3 + temp_r11, 0);
    gabi::store<s32>(temp_r3 + temp_r11 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(temp_r8 + 4)) == 0) {
        gabi::store<s32>(temp_r8 + 8, temp_r3);
        gabi::store<s32>(temp_r8 + 0xC, temp_r3);
        var_r9 = gabi::load<s32>(gabi::call<s32>(0x02663194, (s32)gabi::ea(sp8.get()), temp_r3));
    } else {
        gabi::store<s32>(gabi::load<s32>(temp_r8 + 0xC) + gabi::load<s32>(temp_r8 + 0x10) + 4, temp_r3);
        gabi::store<s32>(temp_r3 + gabi::load<s32>(temp_r8 + 0x10), gabi::load<s32>(gabi::load<u32>(temp_r8 + 4)));
        gabi::store<s32>(temp_r8 + 0xC, temp_r3);
        var_r9 = gabi::load<s32>(gabi::call<s32>(0x02663194, (s32)gabi::ea(sp8.get()), temp_r3));
    }
    return var_r9;
}

VERIFY(0x02658DE4, func_02658DE4);
