#include "paintsplash.h"

static void func_02731EE8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02731EE8, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B0F70);
    gabi::call<void>(0x02731ED4, arg0);
}

VERIFY(0x02731EE8, func_02731EE8);
