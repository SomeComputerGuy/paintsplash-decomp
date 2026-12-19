#include "paintsplash.h"
#include "Class_02521F54.h"
#include "g_globals.h"

struct Frame_02521F54 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02521F54(Class_02521F54* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02521F54, void, arg0, arg1, arg2);
    gabi::Local<Frame_02521F54> frame;
    s32 temp_r3;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    if (arg1 != 0) {
        gabi::store<s8>(temp_r3 + 0x447, (s8)0);
    }
    if (arg2 != 0) {
        gabi::store<s8>(temp_r3 + 0x406, (s8)0);
    }
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02521F54, func_02521F54);
