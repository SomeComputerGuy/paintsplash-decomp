#include "paintsplash.h"
#include "g_globals.h"

struct Frame_02539054 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02539054(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02539054, void, arg0, arg1);
    gabi::Local<Frame_02539054> frame;
    s32 callRet0;

    gabi::call<void>(0x0226DBCC, arg0);
    gabi::call<void>(0x022AB0D4, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x022AD510, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02539054, func_02539054);
