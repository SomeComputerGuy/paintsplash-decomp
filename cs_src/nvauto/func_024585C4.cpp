#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024585C4 {
    u8 mBytes[0x4];
};

struct StackC_024585C4 {
    u8 mBytes[0x4];
};

struct Stack10_024585C4 {
    u8 mBytes[0x4];
};

struct Stack14_024585C4 {
    u8 mBytes[0x4];
};

struct Stack18_024585C4 {
    u8 mBytes[0x4];
};

struct Stack1C_024585C4 {
    u8 mBytes[0x8];
};

static void func_024585C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8, s32 arg_spC, s32 arg_sp10, s32 arg_sp14)
{
    PAINTSPLASH_FUNC(0x024585C4, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp8, arg_spC, arg_sp10, arg_sp14);
    gabi::Local<Stack8_024585C4> sp8;
    gabi::Local<StackC_024585C4> spC;
    gabi::Local<Stack10_024585C4> sp10;
    gabi::Local<Stack14_024585C4> sp14;
    gabi::Local<Stack18_024585C4> sp18;
    gabi::Local<Stack1C_024585C4> sp1C;

    if (arg0 == 0) {
        gabi::store<s32>(gabi::ea(sp1C.get()), arg_sp14);
        gabi::store<s32>(gabi::ea(sp14.get()), arg_spC);
        gabi::store<s32>(gabi::ea(sp8.get()), arg6);
        gabi::store<s32>(gabi::ea(sp10.get()), arg_sp8);
        gabi::store<s32>(gabi::ea(spC.get()), arg7);
        gabi::store<s32>(gabi::ea(sp18.get()), arg_sp10);
        gabi::call<s32>(0x02457F54, 0x10133268, 0x10133368, 0x10133468, arg1, arg2, arg3, arg4, arg5);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    }
}

VERIFY(0x024585C4, func_024585C4);
