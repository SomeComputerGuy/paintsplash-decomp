#include "paintsplash.h"
#include "Class_02638638.h"

static void func_026376C4(Class_02638638* arg0)
{
    PAINTSPLASH_FUNC(0x026376C4, void, arg0);
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r12_3;

    gabi::call<s32>(0x02637650, gabi::ea(arg0), gabi::load<s32>(arg0->field_0x4.get() + 4));
    temp_r12 = arg0->field_0x4.get();
    gabi::store<u32>(temp_r12 + 4, temp_r12);
    temp_r12_2 = arg0->field_0x4.get();
    gabi::store<s32>(gabi::ea(arg0) + 8, 0);
    gabi::store<u32>(temp_r12_2, temp_r12_2);
    temp_r12_3 = arg0->field_0x4.get();
    gabi::store<u32>(temp_r12_3 + 8, temp_r12_3);
}

VERIFY(0x026376C4, func_026376C4);
