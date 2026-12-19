#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024F6764 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_024F6764()
{
    PAINTSPLASH_FUNC(0x024F6764, void);
    gabi::Local<Frame_024F6764> frame;
    u32 temp_r6;
    u32 temp_r9;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r9 = gabi::load<u32>(callRet0 + 0x6C); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r9 + 0x10)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r9 + 0x14));
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r6 = gabi::load<u32>(callRet1 + 0x6C); gabi::store<s32>(gabi::ea(frame.get()->sp20), 0); gabi::store<s32>(gabi::ea(frame.get()->sp24), 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(temp_r6 + 0x20)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(temp_r6 + 0x24));
    if (((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) == 0 || gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) == 0 || (gabi::load<s32>(gabi::ea(frame.get()->sp18)) | gabi::load<s32>(gabi::ea(frame.get()->sp1C))) == 0 || gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp18)) == 0) && (gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
        gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
    }
    callRet2 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x024F6764, func_024F6764);
