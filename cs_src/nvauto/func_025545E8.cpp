#include "paintsplash.h"

static void func_025545E8()
{
    PAINTSPLASH_FUNC(0x025545E8, void);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(0x100B5EF8u);
    gabi::store<s32>(temp_r12, gabi::load<s32>(temp_r12) & 0xFFFDFFFFu);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025545E8, func_025545E8);
