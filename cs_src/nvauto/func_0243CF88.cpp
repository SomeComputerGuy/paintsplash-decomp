#include "paintsplash.h"
#include "Class_021EFE0C.h"

static void func_0243CF88(Class_021EFE0C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0243CF88, void, arg0, arg1);
    u32 temp_r30;
    u32 temp_r30_2;

    if ((s32)arg0->field_0x0.get() != 0) {
        if (arg1 != 0) {
            temp_r30 = gabi::load<u32>(gabi::ea(arg0) + (s32)arg0->field_0xC4C.get() * 0x188 + 0x8C);
            gabi::store<u32>(gabi::ea(arg0) + 8, temp_r30);
            gabi::store<s8>(temp_r30, (s8)0);
            arg0->field_0xC4C = (s32)((s32)arg0->field_0xC4C.get() - 1);
            return;
        }
        temp_r30_2 = arg0->field_0x8.get();
        gabi::store<u32>(gabi::ea(arg0) + 8, temp_r30_2 + gabi::call<s32>(0x02747AE0, (s32)temp_r30_2, 0x100476DC));
        goto block_4;
    }
block_4:
    arg0->field_0xC4C = (s32)((s32)arg0->field_0xC4C.get() - 1);
}

VERIFY(0x0243CF88, func_0243CF88);
