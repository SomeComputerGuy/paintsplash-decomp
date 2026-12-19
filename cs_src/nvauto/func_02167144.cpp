#include "paintsplash.h"
#include "Class_02167144.h"

static void func_02167144(Class_02167144* arg0)
{
    PAINTSPLASH_FUNC(0x02167144, void, arg0);
    s32 temp_r30;
    s32 temp_r31;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    if ((s32)arg0->field_0x58C8.get() != 0) {
        arg0->field_0x58C8 = 0u;
        gabi::call<s32>(0x02166D38, gabi::ea(arg0), 0);
        temp_r31 = gabi::ea(arg0) + 0x18;
        temp_r30 = (s32)arg0->field_0x48.get() * 4;
        temp_r3 = (u32)gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r31 + temp_r30));
        temp_r3_2 = gabi::load<u32>(temp_r3 + gabi::load<s32>(temp_r3 + 0x57CC) * 0x28 + 0x38);
        temp_r3_3 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x24) + 0xCC), temp_r3_2);
        gabi::store<u8>(temp_r3_3 + 0x84, (u8)(gabi::load<u8>(temp_r3_3 + 0x84) | 0x20));
        gabi::call<s32>(0x0215FB88, gabi::call<s32>(0x02134AD0, gabi::load<s32>(temp_r31 + temp_r30)));
    }
}

VERIFY(0x02167144, func_02167144);
