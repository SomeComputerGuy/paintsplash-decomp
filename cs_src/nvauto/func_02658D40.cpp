#include "paintsplash.h"
#include "Class_02658D40.h"

static void func_02658D40(Class_02658D40* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02658D40, void, arg0, arg1, arg2, arg3);
    s32 temp_r3;
    s32 temp_r9;
    u32 temp_r8;

    temp_r3 = gabi::call<s32>(0x0263ECDC, 0, gabi::call<s32>(0x02661C2C, (s32)arg0->field_0x4.get(), arg1, gabi::load<s32>(arg0->field_0x8.get() + 4), arg2, arg3));
    temp_r8 = arg0->field_0x38.get();
    temp_r9 = gabi::load<s32>(temp_r8 + 0x10);
    gabi::store<s32>(temp_r3 + temp_r9, 0);
    gabi::store<s32>(temp_r3 + temp_r9 + 4, 0);
    if (gabi::load<s32>(gabi::load<u32>(temp_r8 + 4)) == 0) {
        gabi::store<s32>(temp_r8 + 8, temp_r3);
        gabi::store<s32>(temp_r8 + 0xC, temp_r3);
        return;
    }
    gabi::store<s32>(gabi::load<s32>(temp_r8 + 0xC) + gabi::load<s32>(temp_r8 + 0x10) + 4, temp_r3);
    gabi::store<s32>(temp_r3 + gabi::load<s32>(temp_r8 + 0x10), gabi::load<s32>(gabi::load<u32>(temp_r8 + 4)));
    gabi::store<s32>(temp_r8 + 0xC, temp_r3);
}

VERIFY(0x02658D40, func_02658D40);
