#include "paintsplash.h"

static void func_02552364(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02552364, void, arg0);
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;

    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x68) & 0x80000000u) {
        temp_r30 = gabi::call<s32>(0x022D9420, gabi::load<s32>(0x100B5EF4u));
        temp_r3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        if (temp_r30 == 0) {
            gabi::store<s32>(temp_r3 + 0x14, 1);
            return;
        }
        gabi::store<s32>(gabi::call<s32>(0x021155E0, gabi::load<s32>(temp_r3 + 0x34)), temp_r30);
        temp_r31 = gabi::call<s32>(0x0226451C, gabi::load<s32>(gabi::call<s32>(0x021155E0, gabi::load<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x34))), arg0);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, temp_r31);
        return;
    }
    temp_r31 = gabi::call<s32>(0x0226451C, gabi::load<s32>(gabi::call<s32>(0x021155E0, gabi::load<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x34))), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, temp_r31);
}

VERIFY(0x02552364, func_02552364);
