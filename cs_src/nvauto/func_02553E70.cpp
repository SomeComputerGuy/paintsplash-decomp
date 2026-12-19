#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02553E70 {
    u8 sp8[0x14];
};

static void func_02553E70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x02553E70, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_02553E70> frame;
    u32 var_r25;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;

    gabi::call<void>(0x0211E4A0, arg1, 0x10077F90);
    gabi::call<void>(0x0211E4A0, arg2, 0x10077F90);
    gabi::call<void>(0x0211E4A0, arg3, 0x10077F90);
    gabi::store<s32>(arg4, 0);
    gabi::store<u8>(arg5, 0u);
    callRet0 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<void>(0x022CB818, (s32)gabi::ea(frame.get()->sp8), (s32)g_100B5EF8.get(), callRet0);
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    if (callRet1 == 0) {
        var_r25 = 0u;
        callRet2 = gabi::call<s32>(0x022CB5E8, 0);
        if (callRet2 == 1) {
            goto block_2;
        }
        goto block_4;
    }
    callRet3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    var_r25 = gabi::load<u32>(callRet3);
    callRet4 = gabi::call<s32>(0x022CB5E8, (s32)var_r25);
    if (callRet4 != 1) {
block_4:
        callRet5 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet5 + 0x14, 1);
        return;
    }
block_2:
    gabi::call<void>(0x0211E4A0, arg1, (s32)(var_r25 + 0x154));
    gabi::call<void>(0x0211E4A0, arg2, (s32)(var_r25 + 0x194));
    gabi::call<void>(0x0211E4A0, arg3, (s32)(var_r25 + 0x1D4));
    gabi::store<s32>(arg4, gabi::load<s32>(var_r25 + 0x214));
    gabi::store<u8>(arg5, gabi::load<u8>(var_r25 + 0x218));
    callRet6 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet6 + 0x14, 1);
}

VERIFY(0x02553E70, func_02553E70);
