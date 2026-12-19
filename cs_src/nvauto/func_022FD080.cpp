#include "paintsplash.h"
#include "g_globals.h"

static void func_022FD080(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FD080, void, arg0);
    s32 temp_r29;
    u32 temp_r29_2;
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    temp_r29 = gabi::load<s32>(arg0 + 0x8924); temp_r31 = (u32)(arg0 + 0x891C);
    if (temp_r29 != 0) {
        gabi::call<void>(0x0242FFF8, temp_r29);
        temp_r29_2 = gabi::load<u32>(temp_r31 + 8);
        if ((s32)gabi::load<u8>(temp_r29_2 + 0x10) != 0 && gabi::load<s32>(arg0 + 0x891C) == 0 && gabi::call<s32>(0x022FD060, arg0) == 0) {
            callRet0 = gabi::call<s32>(0x024314D8, (s32)temp_r29_2);
            gabi::store<s32>(arg0 + 0x891C, callRet0);
            if ((s32)gabi::load<u8>(gabi::load<u32>(temp_r31 + 0x28)) == 0) {
                callRet1 = gabi::call<s32>(0x024314E0, (s32)gabi::load<u32>(temp_r31 + 8));
                gabi::call<void>(0x022124A0, (s32)g_100B5F54.get(), callRet1);
                gabi::call<void>(0x022124C0, (s32)g_100B5F54.get());
            }
        }
    }
}

VERIFY(0x022FD080, func_022FD080);
