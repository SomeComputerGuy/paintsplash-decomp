#include "paintsplash.h"
#include "Class_0230CAEC.h"
#include "g_globals.h"

struct Frame_0230CAEC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0xC];
};

static void func_0230CAEC(Class_0230CAEC* arg0)
{
    PAINTSPLASH_FUNC(0x0230CAEC, void, arg0);
    gabi::Local<Frame_0230CAEC> frame;
    s32 temp_r3;
    s8 callRet0;

    gabi::call<void>(0x022DEE38, (s32)gabi::ea(frame.get()->sp8), (s32)g_100B5F04.get(), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<s32>(gabi::ea(frame.get()->sp10))) {
            gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
            callRet0 = gabi::call<s8>(0x02263F30, (s32)gabi::cpu->r[3]);
            gabi::store<s8>(gabi::ea(arg0) + 0x96, callRet0);
            gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x02263EF0, (s32)gabi::cpu->r[3], 1);
        }
    }
}

VERIFY(0x0230CAEC, func_0230CAEC);
