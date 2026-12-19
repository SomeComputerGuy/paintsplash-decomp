#include "paintsplash.h"
#include "Class_026D5A78.h"

struct Frame_026DE3F4 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x8];
};

static s32 func_026DE3F4(Class_026D5A78* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026DE3F4, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_026DE3F4> frame;
    s32 temp_r3;
    s32 callRet0;

    gabi::store<s8>(gabi::ea(arg0) + 0x984, (s8)0);
    callRet0 = gabi::call<s32>(0x026DE3D4, gabi::ea(arg0), arg5);
    if (callRet0 == 0) {
        return 0;
    }
    gabi::store<s32>(gabi::ea(frame.get()->spC), (s32)gabi::cpu->r[5]);
    gabi::store<s32>(gabi::ea(frame.get()->sp10), (s32)gabi::cpu->r[6]);
    gabi::store<s32>(gabi::ea(frame.get()->sp14), (s32)gabi::cpu->r[7]);
    gabi::store<s32>(gabi::ea(arg0) + 0x920, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x978, (s32)gabi::cpu->r[7]);
    gabi::store<s32>(gabi::ea(frame.get()->sp18), 0x100AA610); gabi::store<s32>(gabi::ea(frame.get()->sp8), arg1);
    gabi::store<s32>(gabi::ea(arg0) + 0x924, 0);
    temp_r3 = gabi::call<s32>(0x0274F528, gabi::ea(arg0) + 4, (s32)gabi::ea(frame.get()->sp8));
    if (temp_r3 != 0) {
        gabi::call<void>(0x0274F5E8, gabi::ea(arg0) + 4);
    }
    return temp_r3;
}

VERIFY(0x026DE3F4, func_026DE3F4);
