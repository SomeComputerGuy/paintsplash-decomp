#include "paintsplash.h"
#include "Class_0215FE90.h"

static void func_02163370(Class_0215FE90* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02163370, void, arg0, arg1);
    if (gabi::load<s32>(gabi::ea(arg0) + (s32)arg0->field_0x57CC.get() * 0x28 + 0x38) != 0 && arg0->field_0x5820.get() != (u32)arg1) {
        gabi::call<void>(0x02161610, gabi::ea(arg0));
    }
    if (arg1 == 0) {
        gabi::call<void>(0x0215FB88, gabi::ea(arg0));
        return;
    }
    gabi::call<void>(0x0215FD40, gabi::ea(arg0));
}

VERIFY(0x02163370, func_02163370);
