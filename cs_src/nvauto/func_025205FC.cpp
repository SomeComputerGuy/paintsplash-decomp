#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025205FC {
    u8 sp8[0xC];
};

static s32 func_025205FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x025205FC, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_025205FC> frame;
    s32 temp_r3;
    s32 var_r28;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    callRet0 = gabi::call<s32>(0x0226DBCC, arg0);
    gabi::call<void>(0x0228A6A0, (s32)gabi::ea(frame.get()->sp8), callRet0);
    gabi::call<void>(0x0228A744, (s32)gabi::ea(frame.get()->sp8), arg2);
    gabi::call<void>(0x0228A74C, (s32)gabi::ea(frame.get()->sp8), arg3);
    var_r28 = gabi::call<s32>(0x020075F8, arg1);
    var_r31 = 0;
    if (var_r28 > 0) {
loop_2:
        gabi::call<void>(0x02007604, arg1, var_r31);
        temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::cpu->r[3]);
        if (temp_r3 != 0 && gabi::call<s32>(0x0228A754, (s32)gabi::ea(frame.get()->sp8), temp_r3) != 0) {
            callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            gabi::store<s32>(callRet1 + 0x14, 1);
            gabi::call<void>(0x0228A730, (s32)gabi::ea(frame.get()->sp8), 2);
            return var_r31;
        }
        var_r28 -= 1;
        var_r31 += 1;
        if (var_r28 == 0) {
            callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
            gabi::store<s32>(callRet2 + 0x14, 1);
            gabi::call<void>(0x0228A730, (s32)gabi::ea(frame.get()->sp8), 2);
            return -1;
        }
        goto loop_2;
    }
    callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet3 + 0x14, 1);
    gabi::call<void>(0x0228A730, (s32)gabi::ea(frame.get()->sp8), 2);
    return -1;
}

VERIFY(0x025205FC, func_025205FC);
