#include "paintsplash.h"
#include "Class_0265C968.h"
#include "g_globals.h"

struct Frame_0265C968 {
    u8 sp8[0x10];
};

static void func_0265C968(Class_0265C968* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0265C968, void, arg0, arg1);
    gabi::Local<Frame_0265C968> frame;
    f32 temp_f1;
    s32 callRet0;

    temp_f1 = g_10094C90.get();
    gabi::call<void>(0x025A1B34, 0x10094FC0, 0x10094FC4, 0, 0x21, temp_f1, temp_f1, g_10094C8C.get());
    gabi::call<void>(0x0264D4F8, (s32)arg0->field_0x44.get(), arg1);
    gabi::call<void>(0x0264E760, (s32)arg0->field_0x4C.get(), 0);
    gabi::call<void>(0x0264DFD8, (s32)arg0->field_0x30.get(), gabi::load<s32>((s32)arg0->field_0x44.get() + 0x50));
    callRet0 = gabi::call<s32>(0x02676304, (s32)gabi::ea(frame.get()->sp8), 8);
    gabi::call<void>(0x026768F8, (s32)arg0->field_0x10.get(), callRet0);
    gabi::call<void>(0x02676360, (s32)gabi::ea(frame.get()->sp8), 2);
}

VERIFY(0x0265C968, func_0265C968);
