#include "paintsplash.h"
#include "Class_02518030.h"
#include "g_globals.h"

struct Frame_02518030 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static f32 func_02518030(Class_02518030* arg0)
{
    PAINTSPLASH_FUNC(0x02518030, f32, arg0);
    gabi::Local<Frame_02518030> frame;
    f32 temp_f31;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_f31 = gabi::call<f32>(0x0225D490, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    return temp_f31;
}

VERIFY(0x02518030, func_02518030);
