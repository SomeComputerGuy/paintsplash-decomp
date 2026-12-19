#include "paintsplash.h"
#include "Class_022FB568.h"

static void func_022FB5B8(Class_022FB568* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022FB5B8, void, arg0, arg1, arg2);
    s32 temp_r12_2;
    u32 temp_r12;
    u32 temp_r10;

    temp_r12 = arg0->field_0x38.get();
    if ((u32)arg1 < temp_r12 && (u32)(arg1 + 1) < temp_r12) {
        temp_r12_2 = gabi::load<s32>(gabi::ea(arg0) + (s32)arg0->field_0x50.get() * 4 + 0x30);
        if (temp_r12_2 != 0) {
            temp_r10 = (u32)(temp_r12_2 + (arg1 << 5));
            gabi::store<s32>(temp_r10 + 0x2C, arg2); gabi::store<s32>(temp_r10 + 0xC, arg2);
        }
    }
}

VERIFY(0x022FB5B8, func_022FB5B8);
