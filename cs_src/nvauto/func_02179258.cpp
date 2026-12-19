#include "paintsplash.h"
#include "Class_02179258.h"

static void func_02179258(Class_02179258* arg0)
{
    PAINTSPLASH_FUNC(0x02179258, void, arg0);
    if ((s32)arg0->field_0x10.get() == 1) {
        gabi::call<s32>(0x02178BC8, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 2) {
        gabi::call<s32>(0x02178C70, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 3) {
        gabi::call<s32>(0x02178EFC, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 4) {
        gabi::call<s32>(0x02179118, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 5) {
        gabi::call<s32>(0x0217924C, gabi::ea(arg0));
    }
}

VERIFY(0x02179258, func_02179258);
