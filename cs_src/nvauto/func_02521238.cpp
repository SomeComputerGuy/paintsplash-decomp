#include "paintsplash.h"
#include "Class_02521238.h"
#include "g_globals.h"

struct Frame_02521238 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02521238(Class_02521238* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02521238, void, arg0, arg1);
    gabi::Local<Frame_02521238> frame;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x02263CC8, (s32)gabi::cpu->r[3], arg1);
}

VERIFY(0x02521238, func_02521238);
