#include "paintsplash.h"
#include "Class_021590A0.h"

static void func_021590A0(Class_021590A0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021590A0, void, arg0, arg1, arg2);
    s32 temp_r27;
    s32 temp_r31;
    s32 temp_r3_3;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r27 = gabi::ea(arg0) + 0x18; temp_r31 = arg1 * 4;
    temp_r3 = gabi::load<u32>(temp_r27 + temp_r31);
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x24));
        temp_r3_2 = gabi::load<u32>(temp_r27 + temp_r31);
        if (temp_r3_2 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x14), temp_r3_2, 3);
        }
        gabi::store<s32>(temp_r27 + temp_r31, 0);
    }
    temp_r3_3 = gabi::call<s32>(0x021557BC, 0, (s32)arg0->field_0x14.get());
    gabi::store<s32>(temp_r27 + temp_r31, temp_r3_3);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x4C), temp_r3_3, 0x1001B224, arg2);
    arg0->field_0xA = (s8)((s8)0);
}

VERIFY(0x021590A0, func_021590A0);
