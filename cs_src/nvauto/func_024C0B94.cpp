#include "paintsplash.h"

static void func_024C0B94(f32 farg0)
{
    PAINTSPLASH_FUNC(0x024C0B94, void, farg0);
    gabi::call<s32>(0x025A4230, farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024C0B94, func_024C0B94);
