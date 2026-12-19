#include "paintsplash.h"
#include "Class_021C74B4.h"
#include "g_globals.h"

static void func_023778A8(Class_021C74B4* arg0)
{
    PAINTSPLASH_FUNC(0x023778A8, void, arg0);
    s32 temp_r3;

    gabi::call<s32>(0x0237A044, (s32)arg0->mInner.get(), gabi::ea(arg0));
    temp_r3 = gabi::load<s32>(g_100B5EC8.get() + 0xE0);
    gabi::store<s32>(gabi::ea(arg0) + 8, temp_r3);
    gabi::call<s32>(0x02379F88, temp_r3, gabi::ea(arg0));
}

VERIFY(0x023778A8, func_023778A8);
