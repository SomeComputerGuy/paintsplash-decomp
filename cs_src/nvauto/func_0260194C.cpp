#include "paintsplash.h"
#include "Class_0260194C.h"

static void func_0260194C(Class_0260194C* arg0)
{
    PAINTSPLASH_FUNC(0x0260194C, void, arg0);
    if ((s32)arg0->field_0x200.get() != 0 || (s32)arg0->field_0x201.get() != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x1D8, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0x1DC, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0x1E0, (s32)arg0->field_0x1E0.get() | 1);
        gabi::call<s32>(0x02631F64, gabi::ea(arg0) + 8, 0x1008CFF8, 0, 0, 0);
        gabi::call<s32>(0x02631F64, gabi::ea(arg0) + 0x100, 0x1008CFF8, 0, 0, 0);
        gabi::store<u8>(gabi::ea(arg0) + 0x200, 0u);
        gabi::store<u8>(gabi::ea(arg0) + 0x201, 0u);
    }
}

VERIFY(0x0260194C, func_0260194C);
