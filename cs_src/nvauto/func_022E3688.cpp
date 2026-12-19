#include "paintsplash.h"

struct Frame_022E3688 {
    u8 sp8[0x4];
};

static void func_022E3688(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E3688, void, arg0, arg1);
    gabi::Local<Frame_022E3688> frame;
    s32 temp_r3;
    u32 temp_r10;
    u32 temp_r10_2;
    s32 callRet0;
    s32 callRet1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), arg1);
    temp_r3 = gabi::call<s32>(0x022EB010);
    callRet0 = gabi::call<s32>(0x0232037C, temp_r3);
    if (callRet0 == 0) {
        gabi::call<void>(0x02260908, gabi::load<s32>(gabi::ea(frame.get()->sp8)), 1);
        temp_r10 = gabi::load<u32>(0x100B5F00u);
        if (gabi::load<u32>(temp_r10 + 0xB8) == (u32)gabi::load<s32>(gabi::ea(frame.get()->sp8))) {
            gabi::store<u32>(temp_r10 + 0xB8, 0u);
        }
    } else {
        if ((s32)gabi::load<u8>(gabi::load<s32>(gabi::ea(frame.get()->sp8)) + 0xC12) != 0) {
            callRet1 = gabi::call<s32>(0x0231B294, temp_r3);
            if (callRet1 == 0 && gabi::call<s32>(0x022ED72C, (s32)gabi::load<u32>(0x100B5F00u)) != 0) {
                gabi::call<void>(0x022EBB3C, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                gabi::call<void>(0x022EE224, (s32)gabi::ea(frame.get()->sp8), 1);
                gabi::call<void>(0x02267534, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
                return;
            }
            gabi::call<void>(0x02260908, gabi::load<s32>(gabi::ea(frame.get()->sp8)), 1);
            temp_r10_2 = gabi::load<u32>(0x100B5F00u);
            if (gabi::load<u32>(temp_r10_2 + 0xB8) == (u32)gabi::load<s32>(gabi::ea(frame.get()->sp8))) {
                gabi::store<u32>(temp_r10_2 + 0xB8, 0u);
            }
            return;
        }
        gabi::call<void>(0x022EBB3C, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
        gabi::call<void>(0x022EE224, (s32)gabi::ea(frame.get()->sp8), 1);
        gabi::call<void>(0x02267534, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    }
}

VERIFY(0x022E3688, func_022E3688);
