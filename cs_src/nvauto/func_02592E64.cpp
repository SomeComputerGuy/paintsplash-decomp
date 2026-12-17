#include "paintsplash.h"

static void func_02592E64(s32 arg0, f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x02592E64, void, arg0, farg0, farg1);
    gabi::call<s32>(0x026669F8, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x28), arg0, 0, farg0, farg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02592E64, func_02592E64);
