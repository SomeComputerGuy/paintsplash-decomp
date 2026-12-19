#include "paintsplash.h"
#include "Class_02517804.h"
#include "g_globals.h"

struct Frame_02517804 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02517804(Class_02517804* arg0)
{
    PAINTSPLASH_FUNC(0x02517804, void, arg0);
    gabi::Local<Frame_02517804> frame;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    callRet0 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(callRet0 + 0x974) + 0xFC), callRet0);
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02517804, func_02517804);
