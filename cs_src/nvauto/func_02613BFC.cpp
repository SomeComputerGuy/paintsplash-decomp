#include "paintsplash.h"
#include "Class_02613BFC.h"

static void func_02613BFC(Class_02613BFC* arg0)
{
    PAINTSPLASH_FUNC(0x02613BFC, void, arg0);
    s32 temp_r12;

    gabi::call<s32>(0x02630994, (s32)arg0->field_0x54.get(), 0x1008FE5C, 0x1008FE50, 0);
    temp_r12 = (s32)arg0->field_0x54.get();
    gabi::store<s32>(temp_r12 + 0xE4, gabi::load<s32>(temp_r12 + 0xE4) ^ 0x20);
}

VERIFY(0x02613BFC, func_02613BFC);
