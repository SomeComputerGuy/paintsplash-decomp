#include "paintsplash.h"
#include "Class_0270D928.h"

static void func_0270D928(Class_0270D928* arg0)
{
    PAINTSPLASH_FUNC(0x0270D928, void, arg0);
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;

    temp_r3 = arg0->field_0xC.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x28) + 0x2C), temp_r3);
    }
    temp_r3_2 = arg0->field_0x4.get();
    if ((temp_r3_2 == 0u || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 0x18) + 0x2C), temp_r3_2) == 0) && (((temp_r3_3 = arg0->field_0x0.get()), temp_r3_3 == 0u != 0) || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 0x18) + 0x2C), temp_r3_3) == 0) && (((temp_r3_4 = arg0->field_0x8.get()), temp_r3_4 == 0u != 0) || gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 0x18) + 0x2C), temp_r3_4) == 0)) {
        gabi::store<s32>(gabi::ea(arg0) + 0x4C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x48, 0); gabi::store<s32>(gabi::ea(arg0) + 0x24, 0); gabi::store<s32>(gabi::ea(arg0) + 0x20, 0); gabi::store<s8>(gabi::ea(arg0) + 0x54, (s8)0); gabi::store<s32>(gabi::ea(arg0) + 0x50, 0); gabi::store<s32>(gabi::ea(arg0) + 0x3C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x38, 0); gabi::store<s32>(gabi::ea(arg0) + 0x34, 0);
    }
}

VERIFY(0x0270D928, func_0270D928);
