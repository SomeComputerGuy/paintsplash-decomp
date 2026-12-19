#include "paintsplash.h"
#include "Class_022EAE34.h"

static void func_022EAE34(Class_022EAE34* arg0)
{
    PAINTSPLASH_FUNC(0x022EAE34, void, arg0);
    u32 temp_r5;
    u32 temp_r10;

    temp_r10 = arg0->field_0x97C.get();
    if ((s32)arg0->field_0x8A8.get() == 0 && (temp_r10 == 0u || ((temp_r5 = gabi::load<u32>(temp_r10 + 0x2C)), temp_r5 == 0u != 0) || (s32)gabi::load<u8>(temp_r5) == 0 || (gabi::call<void>(0x02267370, gabi::ea(arg0), gabi::load<s32>(temp_r10 + 0x28), (s32)temp_r5, (s32)gabi::load<u8>(temp_r10 + 0x24), 0), gabi::call<s32>(0x0225A624, gabi::ea(arg0)) == 0 == 0))) {
        arg0->field_0x8A8 = 1u;
    }
}

VERIFY(0x022EAE34, func_022EAE34);
