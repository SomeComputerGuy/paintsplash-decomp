#include "paintsplash.h"
#include "Class_021631A4.h"

static void func_021631A4(Class_021631A4* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021631A4, void, arg0, arg1, arg2);
    u32 temp_r12;
    u32 temp_r8;

    temp_r8 = (u32)(gabi::ea(arg0) + (s32)arg0->field_0x57CC.get() * 0x28);
    if (arg2 < gabi::load<s32>(temp_r8 + 0x40)) {
        temp_r12 = gabi::load<u32>(temp_r8 + 0x28 + 0x10);
        if (temp_r12 != 0u) {
            gabi::call<s32>(0x02358560, gabi::call<s32>(0x021C8B70, gabi::load<s32>(temp_r12 + 0x98)), arg1, arg2);
        }
    }
}

VERIFY(0x021631A4, func_021631A4);
