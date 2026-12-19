#include "paintsplash.h"
#include "Class_02174ADC.h"

static void func_02174ADC(Class_02174ADC* arg0)
{
    PAINTSPLASH_FUNC(0x02174ADC, void, arg0);
    if ((s32)arg0->field_0x10.get() == 1) {
        gabi::call<s32>(0x02174340, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 2) {
        gabi::call<s32>(0x02174764, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 3) {
        gabi::call<s32>(0x021749E4, gabi::ea(arg0));
    }
    if ((s32)arg0->field_0x10.get() == 4) {
        gabi::call<s32>(0x02174AD0, gabi::ea(arg0));
    }
}

VERIFY(0x02174ADC, func_02174ADC);
