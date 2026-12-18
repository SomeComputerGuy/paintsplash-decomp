#include "paintsplash.h"

static void func_0238A3E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0238A3E8, void, arg0);
    s32 iVar1;

    iVar1 = gabi::load<s32>((u32)(arg0 + 0xe0));
    if (iVar1 != 0) {
        if ((gabi::load<u8>((u32)(arg0 + 0x84)) & 0x7c) == 0 || (gabi::load<u32>((u32)(arg0 + 0x88)) & 0x4000000) != 0) {
            gabi::store<u8>((u32)(iVar1 + 0x84), (u8)(gabi::load<u8>((u32)(iVar1 + 0x84)) & 0xf7));
            gabi::call<void>(0x0238DB88, gabi::load<s32>((u32)(arg0 + 0xe0)));
            gabi::store<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0xe0)) + 0x84), (u8)(gabi::load<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0xe0)) + 0x84)) | 8));
            gabi::call<void>(0x023809E0, gabi::load<s32>((u32)(arg0 + 0x6c)), gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xe0)) + 0x6c)) + 0x14);
            gabi::store<u8>((u32)(arg0 + 0x85), gabi::load<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0xe0)) + 0x85)));
            gabi::store<u32>((u32)(arg0 + 0x88), gabi::load<u32>((u32)(arg0 + 0x88)) & 0xffbfffffu);
            iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x24)) + 0x84)), arg0);
            gabi::call<void>(0x026992D8, gabi::load<s32>((u32)(iVar1 + 0x18)));
            gabi::call<void>(0x02358344, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0xe0)) + 0x78)), arg0);
            gabi::store<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0xe0)) + 0x88), gabi::load<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0xe0)) + 0x88)) | 0x4000000);
            gabi::store<u32>((u32)(arg0 + 0x84), gabi::load<u32>((u32)(arg0 + 0x84)) | 7);
            gabi::store<u32>((u32)(arg0 + 0x88), gabi::load<u32>((u32)(arg0 + 0x88)) | 0x80000000u);
            gabi::call<void>(0x0239BA14, arg0);
            return;
        }
        gabi::store<u32>((u32)(iVar1 + 0x88), gabi::load<u32>((u32)(iVar1 + 0x88)) & 0xfbffffffu);
    }
    gabi::store<u32>((u32)(arg0 + 0x84), gabi::load<u32>((u32)(arg0 + 0x84)) & 0xfffffff8u);
    gabi::store<u32>((u32)(arg0 + 0x88), gabi::load<u32>((u32)(arg0 + 0x88)) & 0x7fffffff);
    return;
}

VERIFY(0x0238A3E8, func_0238A3E8);
