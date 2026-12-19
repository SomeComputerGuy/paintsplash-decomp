#include "paintsplash.h"
#include "Class_026E6F64.h"

struct Frame_026E6E88 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static s32 func_026E6E88(Class_026E6F64* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026E6E88, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_026E6E88> frame;
    s32 temp_r3;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), -1); gabi::store<s32>(gabi::ea(frame.get()->spC), -1); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    callRet0 = gabi::call<s32>(0x026D2408, (s32)arg0->field_0x0.get(), arg1, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 == 0 || gabi::load<s32>(gabi::ea(frame.get()->sp8)) == 0 || gabi::load<s32>(gabi::ea(frame.get()->sp8)) == -1 || ((temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg2) + 0x14), arg2, gabi::load<s32>(gabi::ea(frame.get()->sp8)))), temp_r3 == 0 != 0) || gabi::call<u32>(0x026E6CB8, gabi::ea(arg0), arg1, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->sp8)), 0, arg3) != (u32)gabi::load<s32>(gabi::ea(frame.get()->sp8))) {
        return 0;
    }
    gabi::call<void>(0xC00043D0, temp_r3, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    return temp_r3;
}

VERIFY(0x026E6E88, func_026E6E88);
