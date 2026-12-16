#include "paintsplash.h"

static void func_02460DBC()
{
    PAINTSPLASH_FUNC(0x02460DBC, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02460DBC, func_02460DBC);
