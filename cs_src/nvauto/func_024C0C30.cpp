#include "paintsplash.h"

static void func_024C0C30(f32 farg0, f32 farg1)
{
    PAINTSPLASH_FUNC(0x024C0C30, void, farg0, farg1);
    gabi::call<s32>(0x025A4260, farg0, farg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024C0C30, func_024C0C30);
