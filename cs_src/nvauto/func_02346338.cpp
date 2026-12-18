#include "paintsplash.h"

struct Frame_02346338 {
    u8 sp8[0x8];
};

static s32 func_02346338(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02346338, s32, arg0, arg1);
    gabi::Local<Frame_02346338> frame;
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;
    s32 iVar4;

    iVar4 = 0; iVar3 = 4;
    gabi::store<u32>((u32)arg1, 0u);
    do {
        iVar2 = gabi::call<s32>(0x023462A8, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (iVar2 != 0) {
            return iVar2;
        }
        uVar1 = (iVar4 & 0x20 ? 0u : (u32)(u32)gabi::load<u8>(gabi::ea(frame.get()->sp8) + 0) << (iVar4 & 0x1F)); iVar3 = iVar3 + -1;
        iVar4 = iVar4 + 8;
        gabi::store<u32>((u32)arg1, gabi::load<u32>((u32)arg1) | uVar1);
    } while (iVar3 != 0);
    return 0;
}

VERIFY(0x02346338, func_02346338);
