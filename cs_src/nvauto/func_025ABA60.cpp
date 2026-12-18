#include "paintsplash.h"

struct Frame_025ABA60 {
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x8];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_025ABA60(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5)
{
    PAINTSPLASH_FUNC(0x025ABA60, void, arg0, arg1, farg0, farg1, farg2, farg3, farg4, farg5);
    gabi::Local<Frame_025ABA60> frame;
    s32 temp_ret;
    s32 callRet0;
    u32 temp_retR4;

    gabi::store<f32>(gabi::ea(frame.get()->sp10), farg0); gabi::store<f32>(gabi::ea(frame.get()->sp14), farg1); gabi::store<f32>(gabi::ea(frame.get()->sp18), farg2);
    gabi::call<void>(0x02136BD0, (s32)gabi::ea(frame.get()->sp10), (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp18));
    temp_ret = gabi::call<s32>(0x025A1BC0, 0x10087959, arg1, 0, 0x21, gabi::load<f32>(gabi::ea(frame.get()->sp10)), gabi::load<f32>(gabi::ea(frame.get()->sp14)), gabi::load<f32>(gabi::ea(frame.get()->sp18)), farg3, farg4, farg5); temp_retR4 = gabi::cpu->r[4];
    gabi::store<s32>(gabi::ea(frame.get()->sp20), temp_ret); gabi::store<u32>(gabi::ea(frame.get()->sp24), temp_retR4);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp20)) | gabi::load<u32>(gabi::ea(frame.get()->sp24))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp20)) != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp20));
        gabi::store<s8>(callRet0 + 0x7B, (s8)1);
    }
}

VERIFY(0x025ABA60, func_025ABA60);
