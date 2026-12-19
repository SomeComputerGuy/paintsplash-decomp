#include "paintsplash.h"
#include "Class_02523988.h"
#include "g_globals.h"

struct Frame_02523988 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02523988(Class_02523988* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02523988, void, arg0, arg1, arg2);
    gabi::Local<Frame_02523988> frame;
    s32 temp_r3;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_r3 = gabi::call<s32>(0x02269430, (s32)gabi::cpu->r[3]);
    if (temp_r3 != 0) {
        gabi::call<void>(0x022721EC, temp_r3, arg1, arg2);
    }
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02523988, func_02523988);
