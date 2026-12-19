#include "paintsplash.h"
#include "Class_021ACB20.h"
#include "g_globals.h"

struct Frame_021ACB20 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_021ACB20(Class_021ACB20* arg0)
{
    PAINTSPLASH_FUNC(0x021ACB20, void, arg0);
    gabi::Local<Frame_021ACB20> frame;
    s32 temp_r31;
    s32 callRet0;

    temp_r31 = gabi::ea(arg0) + 0x3450;
    callRet0 = gabi::call<s32>(0x02414A40, temp_r31);
    if (callRet0 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r31 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), (s32)arg0->field_0x3450.get());
        gabi::call<void>(0x0216B9C8, (s32)g_100B5F4C.get(), (s32)gabi::ea(frame.get()->sp8));
        arg0->field_0x3450 = 0;
        gabi::store<s32>(temp_r31 + 4, 0);
    }
}

VERIFY(0x021ACB20, func_021ACB20);
