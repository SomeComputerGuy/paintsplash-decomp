#include "paintsplash.h"
#include "Class_021618B0.h"

static void func_0216323C(Class_021618B0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0216323C, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r10;
    u32 temp_r12;
    u32 temp_r4;

    temp_r12 = arg0->field_0x20.get();
    if (temp_r12 != 0u) {
        temp_r0 = arg1 * 0x28;
        temp_r10 = gabi::load<s32>(temp_r12 + 4);
        temp_r4 = (u32)(temp_r10 + temp_r0);
        if (gabi::load<s32>(temp_r10 + temp_r0) != 0 && (s32)gabi::load<u8>(temp_r4 + 4) != 0) {
            gabi::call<s32>(0x02161B68, gabi::ea(arg0), (s32)temp_r4, gabi::ea(arg0) + 0x28 + temp_r0);
            gabi::store<s32>(gabi::ea(arg0) + 0x18, 1);
            gabi::store<s8>(gabi::ea(arg0) + 2, (s8)0);
        }
    }
}

VERIFY(0x0216323C, func_0216323C);
