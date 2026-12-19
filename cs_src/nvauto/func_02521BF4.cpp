#include "paintsplash.h"
#include "Class_02521BF4.h"
#include "g_globals.h"

struct Frame_02521BF4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static u8 func_02521BF4(Class_02521BF4* arg0)
{
    PAINTSPLASH_FUNC(0x02521BF4, u8, arg0);
    gabi::Local<Frame_02521BF4> frame;
    s32 temp_r31;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r31 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    return gabi::load<u8>(temp_r31 + 0x3C5);
}

VERIFY(0x02521BF4, func_02521BF4);
