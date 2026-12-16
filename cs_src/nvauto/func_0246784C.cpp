#include "paintsplash.h"

static void func_0246784C()
{
    PAINTSPLASH_FUNC(0x0246784C, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x02235304, gabi::load<s32>(0x100B5F64u));
}

VERIFY(0x0246784C, func_0246784C);
