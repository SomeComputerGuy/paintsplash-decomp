#include "paintsplash.h"
#include "Class_022F58F8.h"

static void func_022F58F8(Class_022F58F8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022F58F8, void, arg0, arg1, arg2);
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r8;
    u32 temp_r0;

    temp_r0 = arg0->field_0x38.get();
    if ((u32)arg1 < temp_r0 && arg2 != 0 && (u32)arg2 <= temp_r0 && (u32)(arg1 + arg2) <= temp_r0) {
        temp_r31 = gabi::ea(arg0) + 0x30;
        temp_r8 = gabi::load<s32>((s32)arg0->field_0x50.get() * 4 + temp_r31);
        if (temp_r8 != 0) {
            temp_r29 = arg2 << 5; temp_r30 = arg1 << 5;
            gabi::call<void>(0xC0004F70, 0x40, temp_r8 + temp_r30, temp_r29);
            gabi::call<void>(0xC0004FB8, 0, temp_r29, 0x20, gabi::load<s32>((s32)arg0->field_0x50.get() * 4 + temp_r31) + temp_r30);
        }
    }
}

VERIFY(0x022F58F8, func_022F58F8);
