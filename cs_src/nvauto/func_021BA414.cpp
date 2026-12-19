#include "paintsplash.h"

struct Frame_021BA414 {
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_021BA414(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8)
{
    PAINTSPLASH_FUNC(0x021BA414, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp8);
    gabi::Local<Frame_021BA414> frame;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 temp_r9_3;
    u32 var_r21;
    s32 temp_r23;
    s32 temp_r24;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 temp_ret_4;
    s32 var_r3;
    u32 var_r4;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 var_r22;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;
    u32 temp_ret_2R4;
    u32 temp_ret_3R4;
    u32 temp_ret_4R4;

    temp_r24 = arg0 + 0x18; temp_r23 = arg1 * 4;
    if (gabi::load<s32>(temp_r24 + temp_r23) != 0) {
        gabi::call<void>(0x021BA350, arg0, arg1);
    }
    var_r21 = 0u;
    callRet0 = gabi::call<s32>(0x021BA3CC, arg0, arg1);
    if (callRet0 != 0 || gabi::call<s32>(0x021BA3DC, arg0, arg1) != 0) {
        temp_r3 = (u32)gabi::call<s32>(0x021ABAD4, 0, gabi::load<s32>(arg0 + 0x14));
        temp_r9 = gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x74); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg4 + 4)); var_r22 = temp_r3; gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg4 + 8));
        gabi::call_ptr<void>(temp_r9, temp_r3, arg1, 1, arg2, arg3, gabi::ea(frame.get()->spC), arg6, arg7);
        gabi::call<void>(0x021AE7F4, (s32)var_r22, arg5);
        temp_ret = gabi::call<s32>(0x02413E40, 8, 4, 0x6C697665); temp_retR4 = gabi::cpu->r[4];
        var_r3 = temp_ret; var_r4 = temp_retR4;
        if (var_r3 != 0) {
            goto block_12;
        }
    } else {
        callRet1 = gabi::call<s32>(0x021BA3EC, arg0, arg1);
        if (callRet1 != 0) {
            temp_r3_2 = (u32)gabi::call<s32>(0x021ABAD4, 0, gabi::load<s32>(arg0 + 0x14));
            temp_r9_2 = gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x74); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg4 + 4)); var_r22 = temp_r3_2; gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg4 + 8));
            gabi::call_ptr<void>(temp_r9_2, temp_r3_2, arg1, 2, arg2, arg3, gabi::ea(frame.get()->spC), arg6, arg7);
            gabi::call<void>(0x021AE7F4, (s32)var_r22, arg5);
            temp_ret_2 = gabi::call<s32>(0x02413E40, 8, 4, 0x6C697665); temp_ret_2R4 = gabi::cpu->r[4];
            var_r3 = temp_ret_2; var_r4 = temp_ret_2R4;
            if (var_r3 != 0) {
                goto block_12;
            }
        } else {
            callRet2 = gabi::call<s32>(0x021BA400, arg0, arg1);
            if (callRet2 != 0) {
                var_r21 = 3u;
            }
            temp_r3_3 = (u32)gabi::call<s32>(0x021ABAD4, 0, gabi::load<s32>(arg0 + 0x14));
            temp_r9_3 = gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x74); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg4 + 4)); var_r22 = temp_r3_3; gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg4 + 8));
            gabi::call_ptr<void>(temp_r9_3, temp_r3_3, arg1, var_r21, arg2, arg3, gabi::ea(frame.get()->spC), arg6, arg7);
            gabi::call<void>(0x021AE7F4, (s32)var_r22, arg5);
            temp_ret_3 = gabi::call<s32>(0x02413E40, 8, 4, 0x6C697665); temp_ret_3R4 = gabi::cpu->r[4];
            var_r3 = temp_ret_3; var_r4 = temp_ret_3R4;
            if (var_r3 != 0) {
    block_12:
                temp_ret_4 = gabi::call<s32>(0x021347EC, var_r3, (s32)var_r22); temp_ret_4R4 = gabi::cpu->r[4];
                var_r3 = temp_ret_4; var_r4 = temp_ret_4R4;
            }
        }
    }
    gabi::store<s32>(temp_r24 + temp_r23, var_r3);
    gabi::store<s32>(arg0 + temp_r23 + 0x84, 0x10);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(var_r22 + 4) + 0x4C), var_r22, var_r4);
}

VERIFY(0x021BA414, func_021BA414);
