#include "paintsplash.h"

static void func_02399FD4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02399FD4, void, arg0, arg1);
    u32 uVar1;
    s32 iVar2;
    s32 iVar3;
    s32 arg0_00;
    u32 puVar4;

    iVar3 = gabi::load<s32>((u32)(gabi::load<s32>((u32)arg0) + 0x10)); iVar2 = 0;
    if (iVar3 != 0) {
        iVar2 = gabi::load<s32>((u32)arg0) + 0x10 + iVar3;
    }
    iVar3 = gabi::call<s32>(0x026A117C, iVar2, 0x1003e8f8);
    iVar2 = gabi::load<s32>((u32)(gabi::load<s32>((u32)arg1) + 0x10)); arg0_00 = 0;
    if (iVar2 != 0) {
        arg0_00 = gabi::load<s32>((u32)arg1) + 0x10 + iVar2;
    }
    iVar2 = gabi::call<s32>(0x026A117C, arg0_00, 0x1003e8f0);
    if (-1 < iVar3 && iVar3 < (s32)(u32)gabi::load<u16>((u32)(arg0 + 0x2c)) && -1 < iVar2 && iVar2 < (s32)(u32)gabi::load<u16>((u32)(arg1 + 0x2c))) {
        gabi::store<u16>((u32)(arg0 + 4), (u16)(gabi::load<u16>((u32)(arg0 + 4)) | 4));
        iVar3 = gabi::load<s32>((u32)(arg0 + 0xc)) + iVar3 * 0x40;
        gabi::store<u16>((u32)(arg1 + 4), (u16)(gabi::load<u16>((u32)(arg1 + 4)) | 4));
        puVar4 = (u32)(gabi::load<s32>((u32)(arg1 + 0xc)) + iVar2 * 0x40);
        gabi::store<u32>(puVar4 + 1 * 4, gabi::load<u32>((u32)(iVar3 + 4)));
        gabi::store<u32>(puVar4 + 2 * 4, gabi::load<u32>((u32)(iVar3 + 8)));
        gabi::store<u32>(puVar4 + 3 * 4, gabi::load<u32>((u32)(iVar3 + 0xc)));
        uVar1 = gabi::load<u32>((u32)(iVar3 + 0x1c));
        gabi::store<u32>(puVar4, gabi::load<u32>(puVar4) & 0xf0ffffffu);
        gabi::store<u32>(puVar4 + 7 * 4, uVar1);
    }
    return;
}

VERIFY(0x02399FD4, func_02399FD4);
