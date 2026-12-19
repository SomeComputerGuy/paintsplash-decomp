#include "paintsplash.h"
#include "Class_1000DF28.h"

struct Frame_020AFA58 {
    u8 sp8[0x10];
    u8 sp18[0x8];
    u8 sp20[0x120];
};

static s32 func_020AFA58(Class_1000DF28* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020AFA58, s32, arg0, arg1);
    gabi::Local<Frame_020AFA58> frame;
    s32 temp_r31;
    s32 callRet0;

    gabi::call<void>(0x020A6630, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x02027514, (s32)gabi::ea(frame.get()->sp18), (s32)arg0->field_0x14.get(), gabi::ea(arg0));
    gabi::store<s8>(gabi::ea(frame.get()->sp20), (s8)1);
    callRet0 = gabi::call<s32>(0x0202ADB4, (s32)gabi::ea(frame.get()->sp18), arg1, (s32)gabi::ea(frame.get()->sp8), (s32)arg0->field_0x34.get(), 0);
    if (callRet0 < 0) {
        gabi::call<void>(0x020276C8, (s32)gabi::ea(frame.get()->sp18), 2);
        gabi::call<void>(0x020A66F8, (s32)gabi::ea(frame.get()->sp8), 2);
        return -0xC;
    }
    temp_r31 = gabi::call<s32>(0x020D99C0, (s32)arg0->field_0x14.get(), (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x020276C8, (s32)gabi::ea(frame.get()->sp18), 2);
    gabi::call<void>(0x020A66F8, (s32)gabi::ea(frame.get()->sp8), 2);
    return temp_r31;
}

VERIFY(0x020AFA58, func_020AFA58);
