#include "paintsplash.h"
#include "g_globals.h"

struct Frame_022E1190 {
    u8 sp8[0x10];
};

static void func_022E1190(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E1190, void, arg0, arg1);
    gabi::Local<Frame_022E1190> frame;
    s32 temp_r3;
    s32 var_r4;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), (s32)g_100B5F04.get(), arg1);
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    var_r4 = 0x10033714;
    callRet0 = gabi::call<s32>(0x022DE960, temp_r3);
    if (callRet0 != 0) {
        var_r4 = 0x10033730;
    }
    gabi::call<void>(0x022DE568, temp_r3, var_r4);
    callRet1 = gabi::call<s32>(0x02414A40, (s32)gabi::cpu->r[3]);
    temp_r3_2 = gabi::load<u32>(callRet1);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2) + 0x84), temp_r3_2, 0, arg1);
    gabi::call<void>(0x022DE6C8, temp_r3, 0);
    gabi::call<void>(0x022DE968, temp_r3, 0);
}

VERIFY(0x022E1190, func_022E1190);
