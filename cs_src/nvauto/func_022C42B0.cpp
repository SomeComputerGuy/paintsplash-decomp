#include "paintsplash.h"
#include "Class_10031340.h"

static void func_022C42B0(Class_10031340* arg0)
{
    PAINTSPLASH_FUNC(0x022C42B0, void, arg0);
    arg0->field_0x983 = (s8)((s8)0);
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x1BC), gabi::ea(arg0));
    gabi::call<s32>(0x02269360, gabi::ea(arg0));
    gabi::call<s32>(0x022674BC, gabi::ea(arg0));
    if ((s32)arg0->mFlag0xA44.get() == 0) {
        gabi::call<s32>(0x0225F9C4, gabi::ea(arg0));
        gabi::call<s32>(0x0225FA54, gabi::ea(arg0));
    }
    gabi::call<s32>(0x0225C7E8, gabi::call<s32>(0x022C4218, gabi::ea(arg0)), 0);
    gabi::call<s32>(0x022C424C, gabi::ea(arg0));
    gabi::call<s32>(0x0225FB58, gabi::ea(arg0));
}

VERIFY(0x022C42B0, func_022C42B0);
