#include "paintsplash.h"
#include "Class_022E2DD0.h"

static u8 func_022E2DD0(Class_022E2DD0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E2DD0, u8, arg0, arg1);
    return (u8)(gabi::call<s32>(0x022E5FAC, gabi::load<s32>((s32)arg0->field_0x0.get() + 0x97C) + 0x100, gabi::load<s32>(arg1)) ^ 1);
}

VERIFY(0x022E2DD0, func_022E2DD0);
