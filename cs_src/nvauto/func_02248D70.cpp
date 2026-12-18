#include "paintsplash.h"

struct Frame_02248D70 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static s32 func_02248D70(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02248D70, s32, arg0, arg1, arg2);
    gabi::Local<Frame_02248D70> frame;
    s32 temp_r27;
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_ret;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    u32 temp_retR4;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1 + 0x118)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 0x11C)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 0x120)); temp_r27 = arg1 + 0x118; gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0x124));
    temp_ret = gabi::call<s32>(0x02248CE0, arg0, (s32)gabi::ea(frame.get()->sp8)); temp_retR4 = gabi::cpu->r[4];
    temp_r29 = temp_ret; var_r31 = 0;
    if ((s32)gabi::load<u8>(arg1 + 0x138) != 0) {
        callRet0 = gabi::call<s32>(0x0226DBCC, temp_r27 + 0x10);
        if (callRet0 != 0) {
            temp_r3 = temp_r27 + 0x10;
            if (temp_r29 != 0) {
                callRet1 = gabi::call<s32>(0x0226DBCC, temp_r3);
                gabi::call<void>(0x02267524, callRet1);
                callRet2 = gabi::call<s32>(0x02247770, arg0, arg1, arg2);
                if (callRet2 != 0) {
                    goto block_9;
                }
            } else {
                callRet3 = gabi::call<s32>(0x0226DBCC, temp_r3);
                gabi::call<void>(0x02267534, callRet3);
                callRet4 = gabi::call<s32>(0x02247770, arg0, arg1, arg2);
                if (callRet4 != 0) {
                    goto block_9;
                }
            }
        }
    } else {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x64) + 0x14), arg1 + 0x60, temp_retR4);
        temp_r3_2 = gabi::call<s32>(0x0228C8A4, 0xB, arg2, gabi::load<s32>(arg1 + 0x60));
        if (temp_r3_2 != 0 && gabi::call<s32>(0x0228553C, temp_r3_2) & 0x22) {
block_9:
            var_r31 = 1;
        } else {
            gabi::call<void>(0x02247CF0, arg0, arg1, arg2, 1, temp_r29);
        }
    }
    return var_r31;
}

VERIFY(0x02248D70, func_02248D70);
