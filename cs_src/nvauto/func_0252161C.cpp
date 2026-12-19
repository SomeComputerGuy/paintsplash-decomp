#include "paintsplash.h"
#include "Class_0252161C.h"
#include "g_globals.h"

struct Frame_0252161C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0252161C(Class_0252161C* arg0)
{
    PAINTSPLASH_FUNC(0x0252161C, void, arg0);
    gabi::Local<Frame_0252161C> frame;
    s32 temp_r3;
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)arg0->field_0x8.get()); gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)arg0->field_0xC.get());
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x022637E0, temp_r3);
    if (callRet0 == 0) {
        temp_r31 = gabi::load<u32>(temp_r3 + 0x974);
        callRet1 = gabi::call<s32>(0x02515D00, temp_r3, 0, 0, g_1006C4A0.get());
        gabi::call_ptr<void>(gabi::load<u32>(temp_r31 + 0x10C), temp_r3, callRet1, 0, 0);
    }
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x0252161C, func_0252161C);
