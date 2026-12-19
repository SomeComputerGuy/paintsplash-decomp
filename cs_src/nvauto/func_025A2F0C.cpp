#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025A2F0C {
    u8 sp8[0x20];
};

static void func_025A2F0C(f32 farg0)
{
    PAINTSPLASH_FUNC(0x025A2F0C, void, farg0);
    gabi::Local<Frame_025A2F0C> frame;
    s32 temp_r31;
    s32 var_r30;
    u32 temp_r10;
    u32 var_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x022076F0, (s32)g_100B5F54.get() + 0x10);
    temp_r10 = gabi::load<u32>(callRet0 + 0x74); temp_r31 = (s32)g_100B5F54.get();
    var_r3 = (u32)(temp_r31 + 0x10);
    if ((s32)gabi::load<u8>(temp_r10) != 0) {
        var_r3 = temp_r10;
    }
    var_r30 = gabi::call<s32>(0x02216228, (s32)var_r3);
    if ((var_r30 == 0 || gabi::load<s32>(var_r30 + 0x24) == 0) && (((var_r30 = gabi::call<s32>(0x02216228, temp_r31)), var_r30 == 0 != 0) || gabi::load<s32>(var_r30 + 0x24) == 0) && ((gabi::call<void>(0x025A1AF0, (s32)gabi::ea(frame.get()->sp8), temp_r31), gabi::call<void>(0x0211E564, (s32)gabi::ea(frame.get()->sp8)), (var_r30 = gabi::call<s32>(0x02216228, (s32)gabi::cpu->r[3])), gabi::call<void>(0x02011918, (s32)gabi::ea(frame.get()->sp8), 1, 0), var_r30 == 0 != 0) || gabi::load<s32>(var_r30 + 0x24) == 0)) {
        gabi::call<void>(0x025A2EFC, g_10087414.get());
        return;
    }
    gabi::call<void>(0x025BBD88, gabi::load<s32>(g_100B5F2C.get() + 0x378), var_r30, 0, farg0);
}

VERIFY(0x025A2F0C, func_025A2F0C);
