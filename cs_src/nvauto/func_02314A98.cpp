#include "paintsplash.h"
#include "Class_02314A98.h"
#include "g_globals.h"

struct Frame_02314A98 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_02314A98(Class_02314A98* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02314A98, void, arg0, arg1);
    gabi::Local<Frame_02314A98> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0xFEC.get());
    arg0->field_0x4EC = (s32)((s32)((s32)arg0->field_0x4EC.get() | 0xC0000000u));
    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0xFE8.get());
    gabi::call<void>(0x0211B9C8, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp8), 1);
    gabi::call<void>(0x022688A0, gabi::ea(arg0));
    gabi::call<void>(0x0224BB64, gabi::ea(arg0) + 0xD38, gabi::ea(arg0));
    callRet0 = gabi::call<s32>(0x022A4F28, (s32)g_100B5F24.get());
    if (callRet0 != 0) {
        gabi::call<void>(0x022AB5A4, gabi::ea(arg0));
    }
}

VERIFY(0x02314A98, func_02314A98);
