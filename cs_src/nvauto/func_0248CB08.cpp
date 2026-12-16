#include "paintsplash.h"

static void func_0248CB08()
{
    PAINTSPLASH_FUNC(0x0248CB08, void);
    gabi::call<s32>(0x02130024, gabi::load<s32>(0x100B5F40u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0248CB08, func_0248CB08);
