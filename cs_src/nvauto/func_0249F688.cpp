#include "paintsplash.h"

struct Frame_0249F688 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_0249F688(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0249F688, void, arg0, arg1);
    gabi::Local<Frame_0249F688> frame;
    s32 temp_r10;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r3;
    u32 temp_r29;
    u32 temp_r29_2;
    u32 temp_r30;
    u32 temp_r30_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    temp_r10 = gabi::load<s32>(arg0 + 4); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0));
    gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r10); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | temp_r10) == 0 || ((temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8))), temp_r3 == 0 != 0)) {
        gabi::call<void>(0x0214E4D0, 0);
        temp_r29 = (u32)gabi::call<s32>(0x0225A598, (s32)gabi::cpu->r[3]);
        temp_r30 = gabi::load<u32>(temp_r29 + 0x24);
        temp_r31 = gabi::call<s32>(0x0211E564, arg1);
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(temp_r30 + 0xBC), temp_r29);
        gabi::call<void>(0x0239BD08, callRet0, temp_r31);
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet1 + 0x14, 1);
        return;
    }
    gabi::call<void>(0x0214E4D0, gabi::load<s32>(temp_r3));
    temp_r29_2 = (u32)gabi::call<s32>(0x0225A598, (s32)gabi::cpu->r[3]);
    temp_r30_2 = gabi::load<u32>(temp_r29_2 + 0x24);
    temp_r31_2 = gabi::call<s32>(0x0211E564, arg1);
    callRet2 = gabi::call_ptr<s32>(gabi::load<u32>(temp_r30_2 + 0xBC), temp_r29_2);
    gabi::call<void>(0x0239BD08, callRet2, temp_r31_2);
    callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet3 + 0x14, 1);
}

VERIFY(0x0249F688, func_0249F688);
