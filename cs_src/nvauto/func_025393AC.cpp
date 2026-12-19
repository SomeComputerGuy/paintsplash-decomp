#include "paintsplash.h"

struct Frame_025393AC {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_025393AC()
{
    PAINTSPLASH_FUNC(0x025393AC, void);
    gabi::Local<Frame_025393AC> frame;
    s32 temp_r31;
    s32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    gabi::call<void>(0x02538D2C, (s32)gabi::ea(frame.get()->sp8));
    if ((gabi::load<s32>(gabi::ea(frame.get()->sp8)) | gabi::load<s32>(gabi::ea(frame.get()->spC))) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == gabi::load<u32>(gabi::ea(frame.get()->sp10))) {
            temp_r31 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
            callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
                gabi::call<void>(0x022AB29C, temp_r31, 1);
            }
            callRet1 = gabi::call<s32>(0x02264944, temp_r31);
            if (callRet1 != 0) {
                gabi::call<void>(0x022AB2E4, temp_r31);
                callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
                gabi::store<s32>(callRet2 + 0x14, 1);
                return;
            }
            callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<s32>(callRet3 + 0x14, 0);
            return;
        }
    }
    callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet4 + 0x14, 1);
}

VERIFY(0x025393AC, func_025393AC);
