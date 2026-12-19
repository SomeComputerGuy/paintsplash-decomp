#include "paintsplash.h"
#include "g_globals.h"

struct Frame_023FB8A8 {
    u8 sp8[0x10];
};

static void func_023FB8A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6)
{
    PAINTSPLASH_FUNC(0x023FB8A8, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    gabi::Local<Frame_023FB8A8> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1));
    gabi::call<void>(0x023FB664, arg0, (s32)gabi::ea(frame.get()->sp8), arg3, arg4, arg5, arg6, g_100B5788.get());
}

VERIFY(0x023FB8A8, func_023FB8A8);
