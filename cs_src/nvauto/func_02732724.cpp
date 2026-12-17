#include "paintsplash.h"

static void func_02732724(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02732724, void, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100AF5A4);
    gabi::call<void>(0x0270A090, arg0);
    gabi::store<s32>(arg0 + 0x28, 0x100B0FF0);
    gabi::call<void>(0x02732708, arg0);
}

VERIFY(0x02732724, func_02732724);
