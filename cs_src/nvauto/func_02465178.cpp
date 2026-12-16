#include "paintsplash.h"

static void func_02465178(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02465178, void, arg0);
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x0223374C, gabi::load<s32>(gabi::load<u32>(0x100B5F28u) + 0x28), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, temp_r31);
}

VERIFY(0x02465178, func_02465178);
