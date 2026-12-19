#include "paintsplash.h"
#include "Class_0260C7E4.h"

static void func_0260C70C(Class_0260C7E4* arg0)
{
    PAINTSPLASH_FUNC(0x0260C70C, void, arg0);
    s32 temp_r12;

    gabi::call<s32>(0x02631F64, (s32)arg0->field_0x48.get(), 0x1008EB7C, 0, 0, 0);
    gabi::call<s32>(0x02630994, (s32)arg0->field_0x48.get(), 0x1008EB88, 0x1008EB74, 1);
    temp_r12 = (s32)arg0->field_0x48.get();
    gabi::store<s8>(gabi::ea(arg0) + 0x109, (s8)1);
    gabi::store<s32>(temp_r12 + 0xE0, gabi::load<s32>(temp_r12 + 0xE0) | 8);
    gabi::call<s32>(0x026318A8, (s32)arg0->field_0x48.get(), 0x1008EB98);
}

VERIFY(0x0260C70C, func_0260C70C);
