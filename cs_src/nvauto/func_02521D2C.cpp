#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02521D2C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02521D2C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02521D2C, void, arg0, arg1);
    gabi::Local<Frame_02521D2C> frame;
    s32 temp_r30;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    temp_r30 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    callRet1 = gabi::call<s32>(0x02263A64, temp_r30);
    gabi::call<void>(0x0211E278, arg0, callRet1);
}

VERIFY(0x02521D2C, func_02521D2C);
