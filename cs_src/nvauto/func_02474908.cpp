#include "paintsplash.h"

static void func_02474908(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02474908, void, arg0);
    gabi::call<s32>(0x0220D37C, gabi::load<s32>(gabi::load<u32>(0x100B5F60u) + 8), arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02474908, func_02474908);
