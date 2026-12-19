#include "paintsplash.h"
#include "Class_02614254.h"

struct Frame_02614254 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_02614254(Class_02614254* arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x02614254, void, arg0, arg1, arg2, arg3, farg0, farg1, farg2);
    gabi::Local<Frame_02614254> frame;

    if (arg1 != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), 0x1008EDBC); gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)arg0->field_0x1AC.get());
        gabi::call<void>(0x02261E74, arg1, (s32)gabi::ea(frame.get()->sp8), 0);
    }
    gabi::call<void>(0x02615548, (s32)arg0->field_0x1AC.get(), arg2, arg3, farg0, farg1, farg2);
}

VERIFY(0x02614254, func_02614254);
