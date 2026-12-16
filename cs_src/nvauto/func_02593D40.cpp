#include "paintsplash.h"

static void func_02593D40()
{
    PAINTSPLASH_FUNC(0x02593D40, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x0265B718, gabi::call<s32>(0x0265E8E0), 0x10083B08, 1);
}

VERIFY(0x02593D40, func_02593D40);
