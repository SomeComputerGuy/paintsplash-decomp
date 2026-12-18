#include "paintsplash.h"

static void func_0239A0EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0239A0EC, void, arg0);
    s32 iVar1;
    u32 piVar2;
    s32 iVar3;

    iVar1 = gabi::load<s32>((u32)(arg0 + 0xac));
    if (iVar1 != 0) {
        if ((gabi::load<u8>((u32)(arg0 + 0x84)) & 0x7c) == 0 || (gabi::load<u32>((u32)(arg0 + 0x88)) & 0x4000000) != 0) {
            piVar2 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(iVar1 + 0x24)) + 0x84)));
            iVar3 = gabi::load<s32>((u32)(gabi::load<s32>(piVar2) + 0x18)); iVar1 = 0;
            if (iVar3 != 0) {
                iVar1 = gabi::load<s32>(piVar2) + 0x18 + iVar3;
            }
            iVar1 = gabi::call<s32>(0x026A117C, iVar1, 0x1003e900);
            gabi::store<s32>((u32)(arg0 + 0xa8), iVar1);
            gabi::store<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0xac)) + 0x84), (u8)(gabi::load<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0xac)) + 0x84)) & 0xf7));
            gabi::call<void>(0x0238DB88, gabi::load<s32>((u32)(arg0 + 0xac)));
            gabi::store<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0xac)) + 0x84), (u8)(gabi::load<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0xac)) + 0x84)) | 8));
            gabi::store<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0xac)) + 0x88), gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0xac)) + 0x88)) | 0x4000000);
            gabi::call<void>(0x023809E0, gabi::load<s32>((u32)(arg0 + 0x6c)), gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xac)) + 0x6c)) + 0x14);
            gabi::store<u8>((u32)(arg0 + 0x85), gabi::load<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0xac)) + 0x85)));
            gabi::store<u32>((u32)(arg0 + 0x84), gabi::load<u32>((u32)(arg0 + 0x84)) & 0xfffffff8u);
            gabi::store<u32>((u32)(arg0 + 0x88), gabi::load<u32>((u32)(arg0 + 0x88)) & 0x7fbfffff);
            gabi::call<void>(0x0238D0B0, arg0);
            if ((gabi::load<u8>((u32)(arg0 + 0x84)) & 0x7c) != 0) {
                return;
            }
            iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xac)) + 0x24)) + 0x84)));
            iVar3 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x24)) + 0x84)), arg0);
            gabi::call<void>(0x02399FD4, gabi::load<s32>((u32)(iVar1 + 0x18)), gabi::load<s32>((u32)(iVar3 + 0x18)));
            gabi::call<void>(0x0269E144, arg0 + 0x30, gabi::load<s32>((u32)(arg0 + 0x6c)) + 0x14);
            gabi::call<void>(0x0269E20C, arg0 + 0x30, (s32)(u32)gabi::load<u8>((u32)(arg0 + 0x86)));
            gabi::call<void>(0x0269E204, arg0 + 0x30, (s32)(u32)gabi::load<u8>((u32)(arg0 + 0x86)));
            gabi::store<u32>((u32)(arg0 + 0x84), gabi::load<u32>((u32)(arg0 + 0x84)) | 7);
            gabi::store<u32>((u32)(arg0 + 0x88), gabi::load<u32>((u32)(arg0 + 0x88)) | 0x80000000u);
            iVar1 = gabi::call<s32>(0x0238C8EC, arg0);
            if (iVar1 == 0) {
                return;
            }
            gabi::call<void>(0x0238CA08, arg0);
            return;
        }
        gabi::store<u32>((u32)(iVar1 + 0x88), gabi::load<u32>((u32)(iVar1 + 0x88)) & 0xfbffffffu);
    }
    gabi::store<u32>((u32)(arg0 + 0x84), gabi::load<u32>((u32)(arg0 + 0x84)) & 0xfffffff8u);
    gabi::store<u32>((u32)(arg0 + 0x88), gabi::load<u32>((u32)(arg0 + 0x88)) & 0x7fffffff);
    return;
}

VERIFY(0x0239A0EC, func_0239A0EC);
