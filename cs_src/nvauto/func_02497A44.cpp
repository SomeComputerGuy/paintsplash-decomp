#include "paintsplash.h"

struct Frame_02497A44 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_02497A44(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02497A44, void, arg0, arg1);
    gabi::Local<Frame_02497A44> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0);
    gabi::call<void>(0x0212BF90, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x7C), 0, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp18), gabi::load<f32>(0x10054AB4u), gabi::load<f32>(0x10054AB8u));
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02497A44, func_02497A44);
