#include "paintsplash.h"
#include "Class_020B974C.h"

struct Frame_020B974C {
    u8 sp8[0xC];
    u8 sp14[0x10];
};

static s32 func_020B974C(Class_020B974C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020B974C, s32, arg0, arg1, arg2);
    gabi::Local<Frame_020B974C> frame;
    s32 temp_r3;
    s32 var_r3;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x020B7760, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0xC, arg1); gabi::store<s8>(gabi::ea(arg0) + 3, (s8)1);
    temp_r3 = gabi::call<s32>(0x020B90CC, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x10, temp_r3);
    if (arg2 != 0) {
        callRet0 = gabi::call<s32>(0x020B9244, gabi::ea(arg0));
        gabi::call<void>(0x020F95C0, temp_r3, callRet0);
    }
    if ((s32)arg0->field_0x1.get() == 0) {
        gabi::call<void>(0x020B78A4, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 1) {
            callRet1 = gabi::call<s32>(0x020FDB00, 1);
            gabi::call<void>(0x020B7CA0, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp14), callRet1);
            gabi::call<void>(0x020B7A20, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            gabi::call<void>(0x020B7A9C, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            return -1;
        }
    }
    var_r3 = 0;
    if ((s32)arg0->field_0x0.get() != 0) {
        var_r3 = -1;
    }
    return var_r3;
}

VERIFY(0x020B974C, func_020B974C);
