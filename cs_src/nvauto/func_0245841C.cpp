#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_0245841C {
    u8 mBytes[0x4];
};

struct StackC_0245841C {
    u8 mBytes[0x4];
};

struct Stack10_0245841C {
    u8 mBytes[0x4];
};

struct Stack14_0245841C {
    u8 mBytes[0x4];
};

struct Stack18_0245841C {
    u8 mBytes[0x4];
};

struct Stack1C_0245841C {
    u8 mBytes[0x4];
};

static void func_0245841C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8, s32 arg_spC, s32 arg_sp10)
{
    PAINTSPLASH_FUNC(0x0245841C, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp8, arg_spC, arg_sp10);
    gabi::Local<Stack8_0245841C> sp8;
    gabi::Local<StackC_0245841C> spC;
    gabi::Local<Stack10_0245841C> sp10;
    gabi::Local<Stack14_0245841C> sp14;
    gabi::Local<Stack18_0245841C> sp18;
    gabi::Local<Stack1C_0245841C> sp1C;

    gabi::store<s32>(gabi::ea(sp1C.get()), arg_sp10);
    gabi::store<s32>(gabi::ea(sp14.get()), arg_sp8);
    gabi::store<s32>(gabi::ea(sp10.get()), arg7);
    gabi::store<s32>(gabi::ea(sp8.get()), arg5);
    gabi::store<s32>(gabi::ea(spC.get()), arg6);
    gabi::store<s32>(gabi::ea(sp18.get()), arg_spC);
    gabi::call<s32>(0x02457F54, 0x10133268, 0x10133368, 0x10133468, arg0, arg1, arg2, arg3, arg4);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0245841C, func_0245841C);
