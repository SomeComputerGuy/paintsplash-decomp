#include "paintsplash.h"
#include "Class_02563D00.h"
#include "g_globals.h"

struct Frame_02563D00 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02563D00(Class_02563D00* arg0)
{
    PAINTSPLASH_FUNC(0x02563D00, void, arg0);
    gabi::Local<Frame_02563D00> frame;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    gabi::call<void>(0x022E16B4, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<s32>(temp_r3 + 0x14, 1);
}

VERIFY(0x02563D00, func_02563D00);
