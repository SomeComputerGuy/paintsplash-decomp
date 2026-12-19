#include "paintsplash.h"
#include "Class_021F2314.h"

static void func_021F6AC0(Class_021F2314* arg0)
{
    PAINTSPLASH_FUNC(0x021F6AC0, void, arg0);
    s32 temp_r30;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x021F6950, (s32)arg0->field_0x4.get());
    temp_r30 = gabi::call<s32>(0x021F1C7C, gabi::load<s32>(gabi::load<u32>(temp_r3) + 4));
    gabi::call<s32>(0x021F696C, 0, 0);
    gabi::store<s32>(temp_r30 + 4, gabi::load<s32>(gabi::load<u32>(temp_r3) + 0x34));
    gabi::call<s32>(0x021F1ECC, temp_r30, 0, 0, 0);
    gabi::call<s32>(0x021F69E4, (s32)arg0->field_0x0.get());
}

VERIFY(0x021F6AC0, func_021F6AC0);
