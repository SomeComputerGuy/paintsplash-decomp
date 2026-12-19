#include "paintsplash.h"
#include "Class_021EF95C.h"
#include "g_globals.h"

static void func_0221238C(Class_021EF95C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0221238C, void, arg0, arg1);
    if ((s32)g_100B4704.get() == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x104, (s32)arg0->mX.get() - gabi::load<s32>(arg1));
        gabi::store<s32>(gabi::ea(arg0) + 0x108, (s32)arg0->mY.get() - gabi::load<s32>(arg1 + 4));
        gabi::store<s32>(gabi::ea(arg0) + 0x10C, (s32)arg0->mZ.get() - gabi::load<s32>(arg1 + 8));
        gabi::call<s32>(0x022122CC, gabi::ea(arg0));
    }
}

VERIFY(0x0221238C, func_0221238C);
