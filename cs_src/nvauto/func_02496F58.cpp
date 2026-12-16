#include "paintsplash.h"

static void func_02496F58(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02496F58, void, arg0, farg0);
    gabi::call<s32>(0x0212AF08, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x7C), 0, gabi::call<s32>(0x0211E564, arg0), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02496F58, func_02496F58);
