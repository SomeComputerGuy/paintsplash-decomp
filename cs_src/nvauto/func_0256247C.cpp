#include "paintsplash.h"
#include "g_globals.h"

static void func_0256247C()
{
    PAINTSPLASH_FUNC(0x0256247C, void);
    gabi::call<s32>(0x02379830, gabi::call<s32>(0x023855E0, (s32)g_100B5EC8.get(), 0x1007ACEC));
    gabi::call<s32>(0x02374F8C, gabi::call<s32>(0x02385628, (s32)g_100B5EC8.get(), 0x1007ACDC));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0256247C, func_0256247C);
