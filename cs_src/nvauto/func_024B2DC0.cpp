#include "paintsplash.h"
#include "g_globals.h"

struct Frame_024B2DC0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_024B2DC0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024B2DC0, void, arg0, arg1);
    gabi::Local<Frame_024B2DC0> frame;
    s32 temp_r29;
    s32 temp_r31;
    s32 temp_r5;
    s32 temp_r6;
    u32 temp_r3;
    s32 callRet0;

    temp_r3 = (u32)gabi::call<s32>(0x02159148, gabi::load<s32>(g_100B5F40.get() + 0x80), 0);
    temp_r5 = gabi::load<s32>(temp_r3 + 0x540); temp_r6 = gabi::load<s32>(temp_r3 + 0x544); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r5); gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r6);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0 && gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8)) != 0) {
        temp_r31 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        temp_r29 = gabi::call<s32>(0x0211E564, arg0);
        gabi::call<void>(0x021349C0, temp_r31);
        gabi::call<void>(0x021C20A4, (s32)gabi::cpu->r[3], 0x10058A38, temp_r29, arg1);
    }
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024B2DC0, func_024B2DC0);
