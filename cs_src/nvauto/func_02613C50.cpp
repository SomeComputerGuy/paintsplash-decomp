#include "paintsplash.h"
#include "Class_02613C50.h"

static void func_02613C50(Class_02613C50* arg0)
{
    PAINTSPLASH_FUNC(0x02613C50, void, arg0);
    s32 temp_r12;

    gabi::call<s32>(0x02630994, (s32)arg0->field_0x54.get(), 0x1008FE6C, 0x1008FE7C, 0);
    temp_r12 = (s32)arg0->field_0x54.get();
    gabi::store<s32>(temp_r12 + 0xE4, gabi::load<s32>(temp_r12 + 0xE4) ^ 0x20);
}

VERIFY(0x02613C50, func_02613C50);
