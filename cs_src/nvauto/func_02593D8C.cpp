#include "paintsplash.h"
#include "g_globals.h"

static void func_02593D8C()
{
    PAINTSPLASH_FUNC(0x02593D8C, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0265B90C, gabi::call<s32>(0x0265E8E0), 0x10083B14);
}

VERIFY(0x02593D8C, func_02593D8C);
