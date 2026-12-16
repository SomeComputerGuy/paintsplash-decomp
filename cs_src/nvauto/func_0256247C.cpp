#include "paintsplash.h"

static void func_0256247C()
{
    PAINTSPLASH_FUNC(0x0256247C, void);
    gabi::call<s32>(0x02379830, gabi::call<s32>(0x023855E0, gabi::load<s32>(0x100B5EC8u), 0x1007ACEC));
    gabi::call<s32>(0x02374F8C, gabi::call<s32>(0x02385628, gabi::load<s32>(0x100B5EC8u), 0x1007ACDC));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0256247C, func_0256247C);
