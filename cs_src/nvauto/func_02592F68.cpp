#include "paintsplash.h"

static void func_02592F68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02592F68, void, arg0);
    gabi::call<s32>(0x02666AAC, gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x28), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02592F68, func_02592F68);
