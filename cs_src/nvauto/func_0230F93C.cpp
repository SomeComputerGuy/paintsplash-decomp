#include "paintsplash.h"

struct Frame_0230F93C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0xC];
};

static void func_0230F93C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0230F93C, void, arg0);
    gabi::Local<Frame_0230F93C> frame;
    s32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x022E18A4, 0);
    if (callRet0 == 0) {
        gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(0x100B5F04u), 0);
        if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
            temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
            if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<u32>(gabi::ea(frame.get()->sp10))) {
                gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
                gabi::call<void>(0x02263A3C, (s32)gabi::cpu->r[3]);
            }
        }
        gabi::store<s32>(arg0 + 0xC, 2);
    }
}

VERIFY(0x0230F93C, func_0230F93C);
