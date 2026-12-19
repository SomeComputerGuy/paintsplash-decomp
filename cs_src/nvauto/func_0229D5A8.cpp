#include "paintsplash.h"
#include "Class_022A1998.h"

static void func_0229D5A8(Class_022A1998* arg0)
{
    PAINTSPLASH_FUNC(0x0229D5A8, void, arg0);
    if (gabi::call<s32>(0x0229D3C8, gabi::ea(arg0)) != 0) {
        gabi::call<s32>(0x0229D45C, gabi::ea(arg0), 3, (s32)arg0->field_0x4.get());
        return;
    }
    if (gabi::call<s32>(0x0229D4B4, gabi::ea(arg0)) != 0) {
        gabi::call<s32>(0x0229D45C, gabi::ea(arg0), 2, (s32)arg0->field_0x4.get());
        return;
    }
    if (gabi::call<s32>(0x0231FC88, (s32)arg0->field_0x4.get()) != 0) {
        gabi::call<s32>(0x0229D58C, gabi::ea(arg0) + 0x38);
    }
}

VERIFY(0x0229D5A8, func_0229D5A8);
