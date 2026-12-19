#include "paintsplash.h"
#include "Class_022FCC64.h"

static void func_022FCAB0(Class_022FCC64* arg0)
{
    PAINTSPLASH_FUNC(0x022FCAB0, void, arg0);
    gabi::call<s32>(0x022FC5E4, gabi::ea(arg0));
    gabi::call<s32>(0x022FC600, gabi::ea(arg0));
    gabi::call<s32>(0x022FC68C);
    gabi::call<s32>(0x025DDE0C, 0, 0x100);
    gabi::call<s32>(0x022FC6CC, gabi::ea(arg0));
    arg0->field_0x24 = 0;
    gabi::call<s32>(0x022FC768, gabi::ea(arg0));
    gabi::call<s32>(0x022FC960, gabi::ea(arg0));
}

VERIFY(0x022FCAB0, func_022FCAB0);
