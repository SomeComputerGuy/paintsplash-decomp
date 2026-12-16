#include "paintsplash.h"

static void func_024C0CB8()
{
    PAINTSPLASH_FUNC(0x024C0CB8, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x025A4290);
}

VERIFY(0x024C0CB8, func_024C0CB8);
