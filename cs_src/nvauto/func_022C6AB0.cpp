#include "paintsplash.h"

struct Frame_022C6AB0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
    u8 sp28[0x4];
    u8 sp2C[0x4];
    u8 sp30[0x4];
    u8 sp34[0x4];
    u8 sp38[0x4];
    u8 sp3C[0x1];
    u8 sp3D[0x1];
    u8 sp3E[0x1];
    u8 sp3F[0x1];
    u8 sp40[0x4];
    u8 sp44[0x4];
    u8 sp48[0x1];
    u8 sp49[0x3];
};

static void func_022C6AB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, s32 arg_sp8, s32 arg_spC)
{
    PAINTSPLASH_FUNC(0x022C6AB0, void, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, farg0, farg1, farg2, farg3, farg4, arg_sp8, arg_spC);
    gabi::Local<Frame_022C6AB0> frame;

    gabi::store<f32>(gabi::ea(frame.get()->sp18), farg1); gabi::store<s8>(gabi::ea(frame.get()->sp3F), (s8)0); gabi::store<f32>(gabi::ea(frame.get()->sp1C), farg2); gabi::store<s8>(gabi::ea(frame.get()->sp3E), (s8)0); gabi::store<f32>(gabi::ea(frame.get()->sp20), farg3); gabi::store<s8>(gabi::ea(frame.get()->sp3D), (s8)0); gabi::store<f32>(gabi::ea(frame.get()->sp24), farg4); gabi::store<s8>(gabi::ea(frame.get()->sp3C), (s8)0); gabi::store<s32>(gabi::ea(frame.get()->spC), arg2); gabi::store<s32>(gabi::ea(frame.get()->sp38), arg_spC); gabi::store<s32>(gabi::ea(frame.get()->sp28), arg6); gabi::store<s32>(gabi::ea(frame.get()->sp44), 0); gabi::store<s8>(gabi::ea(frame.get()->sp49), (s8)0); gabi::store<s32>(gabi::ea(frame.get()->sp30), arg_sp8); gabi::store<s8>(gabi::ea(frame.get()->sp48), (s8)0); gabi::store<f32>(gabi::ea(frame.get()->sp14), farg0); gabi::store<s32>(gabi::ea(frame.get()->sp10), arg3); gabi::store<s32>(gabi::ea(frame.get()->sp2C), arg4); gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->sp40), 0); gabi::store<s32>(gabi::ea(frame.get()->sp34), arg7);
    gabi::call<void>(0x022C6828, arg0, arg1, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022C6AB0, func_022C6AB0);
