#include "paintsplash.h"

struct Frame_025AB9E8 {
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_025AB9E8(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x025AB9E8, void, arg0, arg1, farg0, farg1, farg2);
    gabi::Local<Frame_025AB9E8> frame;
    s32 temp_ret;
    s32 callRet0;
    u32 temp_retR4;

    temp_ret = gabi::call<s32>(0x025A1B34, 0x10087958, arg1, 0, 0x21, farg0, farg1, farg2); temp_retR4 = gabi::cpu->r[4];
    gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_ret); gabi::store<u32>(gabi::ea(frame.get()->sp14), temp_retR4);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp10)) | gabi::load<u32>(gabi::ea(frame.get()->sp14))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10)) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
        gabi::store<s8>(callRet0 + 0x7B, (s8)1);
    }
}

VERIFY(0x025AB9E8, func_025AB9E8);
