#include "paintsplash.h"
#include "Class_024A1BD4.h"
#include "g_globals.h"

struct Frame_024A1BD4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static s32 func_024A1BD4(Class_024A1BD4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024A1BD4, s32, arg0, arg1);
    gabi::Local<Frame_024A1BD4> frame;
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x4.get()); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) == 0 || ((temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8))), temp_r3 == 0 != 0)) {
        callRet0 = gabi::call<s32>(0x0211E564, arg1);
        var_r31 = gabi::call<s32>(0x021507E4, 0, callRet0);
        callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet1 + 0x14, 1);
    } else {
        temp_r31 = gabi::load<s32>(temp_r3);
        callRet2 = gabi::call<s32>(0x0211E564, arg1);
        var_r31 = gabi::call<s32>(0x021507E4, temp_r31, callRet2);
        callRet3 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
        gabi::store<s32>(callRet3 + 0x14, 1);
    }
    return var_r31;
}

VERIFY(0x024A1BD4, func_024A1BD4);
