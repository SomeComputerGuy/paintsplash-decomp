#include "paintsplash.h"
#include "g_globals.h"

struct Frame_025A1BC0 {
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static void func_025A1BC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x025A1BC0, void, arg0, arg1, arg2, arg3, farg0, farg1, farg2, farg3, farg4, farg5);
    gabi::Local<Frame_025A1BC0> frame;
    s32 sp14;
    s32 sp10;

    sp10 = 0; sp14 = 0;
    gabi::store<s32>(gabi::ea(frame.get()->sp18), sp10); gabi::store<s32>(gabi::ea(frame.get()->sp1C), sp14);
    gabi::call<void>(0x025C506C, (s32)g_100B5F2C.get(), (s32)gabi::ea(frame.get()->sp18), arg0, arg1, 0, arg2, arg3, 0, farg0, farg1, farg2, farg3, farg4, farg5);
}

VERIFY(0x025A1BC0, func_025A1BC0);
