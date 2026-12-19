#include "paintsplash.h"

static void func_021EE200(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021EE200, void, arg0, arg1);
    gabi::NativeFrame<0xCB0u> frame;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x0274DF3C, arg0 + 0x38, 0xA);
    callRet0 = gabi::call<s32>(0x0243C5D0, gabi::load<s32>(gabi::load<u32>(0x100B5F60u)), arg1, 0x100223CC, 8);
    if (callRet0 == 0) {
        temp_r3 = gabi::call<s32>(0x02413FA0, 0xAF000, 0x40, 0x6C63);
        gabi::call<void>(0xC0004898, temp_r3, 0);
        gabi::call<void>(0x0243C70C, gabi::load<s32>(gabi::load<u32>(0x100B5F60u)), temp_r3, 0xAF000, 0);
        if ((s32)gabi::load<u8>(temp_r3) == 0x3C && gabi::call<s32>(0x021EE0FC, temp_r3, 0xAF000) != 0) {
            gabi::call<void>(0x0243CBE4, (s32)(frame + 0x48), 0, temp_r3);
            gabi::call<void>(0x0243CC60, (s32)(frame + 0x48), 0x100223D0);
            gabi::call<void>(0x02747AE0, (s32)(frame + 0x8), 0x100223D8);
            callRet1 = gabi::call<s32>(0x0243D35C, (s32)(frame + 0x48), 0x100223B4, (s32)(frame + 0x8), 0x40);
            if (callRet1 != 0) {
                gabi::call<void>(0x02748F40, (s32)(frame + 0x8), 0x100223D8);
            }
            gabi::call<void>(0x0243D904, (s32)(frame + 0x48), 0x100223BC, arg0 + 0x40);
            gabi::call<void>(0x0243D5D4, (s32)(frame + 0x48), 0x100223C4, arg0 + 0x42);
            gabi::call<void>(0x0243D5D4, (s32)(frame + 0x48), 0x100223E0, arg0 + 0x43);
            gabi::call<void>(0x0243DC3C, (s32)(frame + 0x48), 0x100223EC, arg0 + 0x44);
            gabi::call<s32>(0x0243D35C, (s32)(frame + 0x48), 0x100223F8, arg0 + 0x4A, 0x10);
            gabi::call<void>(0x0243CF88, (s32)(frame + 0x48), 0);
            gabi::store<s32>(arg0 + 0x48, gabi::load<s32>(arg0 + 0x48) | 0x40000000);
        }
        gabi::call<void>(0x024140A0, temp_r3);
        gabi::store<s8>(arg0 + 0x60, (s8)1);
        gabi::call<void>(0x0243C834, gabi::load<s32>(gabi::load<u32>(0x100B5F60u)), 0);
        return;
    }
    gabi::store<s8>(arg0 + 0x60, (s8)0);
    gabi::call<void>(0x0243C834, gabi::load<s32>(gabi::load<u32>(0x100B5F60u)), 0);
}

VERIFY(0x021EE200, func_021EE200);
