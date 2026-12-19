#include "paintsplash.h"
#include "Class_021ADC64.h"

static s32 func_021ADC64(Class_021ADC64* arg0)
{
    PAINTSPLASH_FUNC(0x021ADC64, s32, arg0);
    return gabi::call<s32>(0x02006A48, (s32)arg0->field_0x3360.get()) != 0;
}

VERIFY(0x021ADC64, func_021ADC64);
