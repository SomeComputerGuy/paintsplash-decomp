#include "paintsplash.h"
#include "Class_02613128.h"

static void func_02613128(Class_02613128* arg0)
{
    PAINTSPLASH_FUNC(0x02613128, void, arg0);
    s32 temp_r12;

    gabi::call<s32>(0x02631F64, (s32)arg0->field_0x54.get(), 0x1008FCA4, 0, 0, 0);
    temp_r12 = (s32)arg0->field_0x54.get();
    gabi::store<s32>(temp_r12 + 0xE0, (s32)(gabi::load<s32>(temp_r12 + 0xE0) & 0xFFFFFFF7u));
}

VERIFY(0x02613128, func_02613128);
