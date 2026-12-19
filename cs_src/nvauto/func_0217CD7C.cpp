#include "paintsplash.h"
#include "Class_0217CD7C.h"

static void func_0217CD7C(Class_0217CD7C* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x0217CD7C, void, arg0, arg1, arg2, arg3, arg4);
    u32 temp_r30;
    u32 temp_r30_2;

    temp_r30 = (u32)(gabi::ea(arg0) + arg1 * 0x318);
    temp_r30_2 = temp_r30 + 0x260;
    if ((s32)gabi::load<u8>(temp_r30 + 0x261) != 0) {
        gabi::call<s32>(0x0217CD24, gabi::ea(arg0), arg1);
    }
    gabi::call<s32>(0x0217AF50, gabi::ea(arg0) + 0x18, (s32)temp_r30_2);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r30_2 + 4) + 0x64), temp_r30_2, arg2, arg3, arg4);
    gabi::call<s32>(0x0217A3BC, (s32)temp_r30_2, 0, 0, 0, 2);
    gabi::store<s32>(temp_r30_2 + 0x310, 0);
    gabi::store<s32>(temp_r30_2 + 0x30C, 1);
    gabi::store<s32>(temp_r30_2 + 0x314, 0);
    arg0->field_0x2 = (s8)((s8)0);
}

VERIFY(0x0217CD7C, func_0217CD7C);
