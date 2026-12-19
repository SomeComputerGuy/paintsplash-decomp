#include "paintsplash.h"
#include "Class_020FBE38.h"

struct Frame_020FBE38 {
    u8 sp8[0x10];
};

static void func_020FBE38(Class_020FBE38* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x020FBE38, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_020FBE38> frame;
    s32 var_r30;
    u32 temp_r3;

    var_r30 = arg3;
    temp_r3 = gabi::call<u32>(0x020FB58C, gabi::ea(arg0));
    if ((u32)arg2 >= temp_r3 || var_r30 == 0) {
        gabi::call<void>(0x020FBB4C, arg1, 0x10013010);
        return;
    }
    if (var_r30 == -1) {
        var_r30 = (s32)(temp_r3 - arg2);
    }
    gabi::call<void>(0x020FBCCC, (s32)gabi::ea(frame.get()->sp8));
    if (arg0->field_0x0.get() <= 0xB) {
        gabi::call<void>(0x020FB848, (s32)gabi::ea(frame.get()->sp8), gabi::ea(arg0) + 4 + arg2, var_r30);
        gabi::call<void>(0x020FB8E0, arg1, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
        return;
    }
    gabi::call<void>(0x020FB848, (s32)gabi::ea(frame.get()->sp8), (s32)arg0->field_0x4.get() + arg2, var_r30);
    gabi::call<void>(0x020FB8E0, arg1, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
}

VERIFY(0x020FBE38, func_020FBE38);
