#include "paintsplash.h"
#include "Class_02518E80.h"
#include "g_globals.h"

struct Frame_02518E80 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02518E80(Class_02518E80* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02518E80, void, arg0, arg1);
    gabi::Local<Frame_02518E80> frame;
    s32 temp_r31;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_r31 = gabi::call<s32>(0x0226451C, (s32)gabi::cpu->r[3], arg1);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, temp_r31);
}

VERIFY(0x02518E80, func_02518E80);
