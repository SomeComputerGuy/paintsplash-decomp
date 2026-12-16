#include "paintsplash.h"

static void func_02476018()
{
    PAINTSPLASH_FUNC(0x02476018, void);
    gabi::call<s32>(0x0221260C, gabi::load<s32>(0x100B5F54u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02476018, func_02476018);
