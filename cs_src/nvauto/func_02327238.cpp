#include "paintsplash.h"

struct Frame_02327238 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02327238(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02327238, void, arg0);
    gabi::Local<Frame_02327238> frame;
    s32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x023271F8, arg0);
    if (callRet0 != 0) {
        temp_r3 = gabi::call<s32>(0x0226DBCC, arg0 + 0xBE0);
        if (temp_r3 != 0) {
            gabi::call<void>(0x02266D68, temp_r3);
            gabi::call<void>(0x02264DE4, temp_r3);
            gabi::call<void>(0x022526F8, (s32)gabi::cpu->r[3]);
        }
        gabi::call<void>(0x02326F7C, arg0, 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
        gabi::call<void>(0x0226DCAC, arg0 + 0xBE0, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x0226494C, arg0, 0);
        gabi::call<void>(0x02265010, arg0);
        gabi::call<void>(0x022639BC, arg0, 0);
    }
}

VERIFY(0x02327238, func_02327238);
