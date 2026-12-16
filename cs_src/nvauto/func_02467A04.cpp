#include "paintsplash.h"

static void func_02467A04(f32 farg0)
{
    PAINTSPLASH_FUNC(0x02467A04, void, farg0);
    gabi::call<s32>(0x022354F0, gabi::load<s32>(0x100B5F64u), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02467A04, func_02467A04);
