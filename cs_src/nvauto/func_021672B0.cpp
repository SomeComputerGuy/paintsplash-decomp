#include "paintsplash.h"
#include "Class_021672B0.h"

static void func_021672B0(Class_021672B0* arg0)
{
    PAINTSPLASH_FUNC(0x021672B0, void, arg0);
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r31_2;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    if (gabi::call<s32>(0x02166C48, gabi::ea(arg0)) != 0) {
        temp_r31 = (s32)arg0->field_0x58CC.get() + 3;
        gabi::call<s32>(0x02166D38, gabi::ea(arg0), 0);
        gabi::store<s32>(gabi::ea(arg0) + 0x58CC, -1);
        temp_r31_2 = gabi::ea(arg0) + 0x18;
        temp_r30 = gabi::load<s32>(gabi::ea(arg0) + temp_r31 * 4 + 0x40) * 4;
        temp_r3 = (u32)gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r31_2 + temp_r30));
        temp_r3_2 = gabi::load<u32>(temp_r3 + gabi::load<s32>(temp_r3 + 0x57CC) * 0x28 + 0x38);
        temp_r3_3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x24) + 0xE4), temp_r3_2);
        gabi::store<s32>(temp_r3_3 + 0xA8, 0);
        gabi::store<u8>(temp_r3_3 + 0x84, (u8)(gabi::load<u8>(temp_r3_3 + 0x84) | 0x20));
        gabi::call<s32>(0x0215FB88, gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r31_2 + temp_r30)));
    }
}

VERIFY(0x021672B0, func_021672B0);
