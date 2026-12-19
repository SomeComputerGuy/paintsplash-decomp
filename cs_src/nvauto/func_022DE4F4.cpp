#include "paintsplash.h"
#include "Class_022DE4F4.h"

static void func_022DE4F4(Class_022DE4F4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DE4F4, void, arg0, arg1);
    arg0->field_0x4EC = (s32)((s32)((s32)arg0->field_0x4EC.get() | 0xC0000000u));
    if ((s32)arg0->field_0xC64.get() != 0) {
        gabi::call<s32>(0x0226FA24, gabi::ea(arg0) + 0x67C, gabi::call<s32>(0x0225BB58, gabi::ea(arg0)), (s32)arg0->field_0xC64.get(), 0);
    }
    gabi::call<s32>(0x022688A0, gabi::ea(arg0));
}

VERIFY(0x022DE4F4, func_022DE4F4);
