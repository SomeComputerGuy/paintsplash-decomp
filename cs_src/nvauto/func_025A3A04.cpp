#include "paintsplash.h"
#include "Class_025A3A04.h"
#include "g_globals.h"

struct Frame_025A3A04 {
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
};

static void func_025A3A04(Class_025A3A04* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025A3A04, void, arg0, arg1, arg2, arg3, arg4, farg0, farg1, farg2);
    gabi::Local<Frame_025A3A04> frame;
    s32 sp1C;
    s32 sp18;

    sp18 = 0; sp1C = 0;
    gabi::store<s32>(gabi::ea(frame.get()->sp20), sp18); gabi::store<s32>(gabi::ea(frame.get()->sp24), sp1C); gabi::store<s32>(gabi::ea(frame.get()->sp28), (s32)arg0->field_0x0.get()); gabi::store<s32>(gabi::ea(frame.get()->sp2C), (s32)arg0->field_0x4.get());
    gabi::call<void>(0x025C38DC, (s32)g_100B5F2C.get(), (s32)gabi::ea(frame.get()->sp20), arg1, arg2, 0, (s32)gabi::ea(frame.get()->sp28), arg3, arg4, farg0, farg1, farg2, g_1008740C.get());
}

VERIFY(0x025A3A04, func_025A3A04);
