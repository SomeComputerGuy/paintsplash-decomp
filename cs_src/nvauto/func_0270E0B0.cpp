#include "paintsplash.h"

static void func_0270E0B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0270E0B0, void, arg0, arg1);
    u8 bVar1;
    s32 iVar2;
    u32 uVar3;

    if (arg1 != 0) {
        iVar2 = gabi::load<s32>((u32)(arg0 + 0x18));
        if (gabi::load<s8>((u32)(iVar2 + 0x43a)) == '\0') {
            if (gabi::load<s8>((u32)(arg0 + 0x54)) != '\0') {
                return;
            }
            iVar2 = gabi::call<s32>(0x02719E78, iVar2);
            if (iVar2 == 0) {
                return;
            }
            if (gabi::load<s32>((u32)(arg1 + 0xc)) != 0) {
                gabi::store<s8>((u32)(arg0 + 0x54), (s8)(gabi::load<s8>((u32)(arg0 + 0x54)) + '\x01'));
                return;
            }
        } else if (gabi::load<s32>((u32)(arg1 + 0xc)) != 0) {
            if (gabi::load<s8>((u32)(iVar2 + 0x43a)) == -1) {
                gabi::call<void>(0x02719C88, iVar2, 0);
                gabi::store<u32>((u32)(arg0 + 0x50), 0u);
            } else if (gabi::load<u32>((u32)(arg0 + 0x50)) != gabi::load<u32>((u32)(arg0 + 0x50)) / (u32)gabi::load<u8>((u32)(iVar2 + 0x43a)) * (u32)gabi::load<u8>((u32)(iVar2 + 0x43a))) {
                gabi::store<u32>((u32)(arg1 + 4), 0u);
            }
            uVar3 = (u32)(gabi::load<s32>((u32)(arg0 + 0x50)) + 1); bVar1 = gabi::load<u8>((u32)(gabi::load<s32>((u32)(arg0 + 0x18)) + 0x43a));
            gabi::store<u32>((u32)(arg0 + 0x50), uVar3);
            if (bVar1 == uVar3) {
                gabi::store<u32>((u32)(arg0 + 0x50), 0u);
                return;
            }
            return;
        }
        gabi::store<u32>((u32)(arg1 + 4), 0u);
    }
    return;
}

VERIFY(0x0270E0B0, func_0270E0B0);
