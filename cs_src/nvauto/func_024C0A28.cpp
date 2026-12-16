#include "paintsplash.h"

static void func_024C0A28(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024C0A28, void, arg0, farg0);
    gabi::call<s32>(0x025A9E40, gabi::load<s32>(gabi::load<u32>(0x100B5F2Cu) + 0x37C), gabi::call<s32>(0x0211E564, arg0), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024C0A28, func_024C0A28);
