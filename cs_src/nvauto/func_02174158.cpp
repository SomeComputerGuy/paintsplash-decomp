#include "paintsplash.h"
#include "Class_02174158.h"

static void func_02174158(Class_02174158* arg0)
{
    PAINTSPLASH_FUNC(0x02174158, void, arg0);
    if ((s32)arg0->field_0x10.get() == 1) {
        gabi::call<s32>(0x0217334C, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 2) {
        gabi::call<s32>(0x021733C4, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 3) {
        gabi::call<s32>(0x021737E8, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 4) {
        gabi::call<s32>(0x021738A0, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 5) {
        gabi::call<s32>(0x02173EF8, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 6) {
        gabi::call<s32>(0x02173FDC, gabi::ea(arg0));
    }
}

VERIFY(0x02174158, func_02174158);
