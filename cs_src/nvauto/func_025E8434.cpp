#include "paintsplash.h"

static u32 func_025E8434(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E8434, u32, arg0);
    u32 uVar1;
    s32 iVar2;

    uVar1 = gabi::call<u32>(0x025E840C, gabi::load<s32>((u32)(arg0 + 0x1a20)));
    if (uVar1 == 0) {
        uVar1 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>(0x100B5EDCu)) + 0x1c)));
        if ((uVar1 & 0x100) != 0) {
            return 1u;
        }
        iVar2 = gabi::call<s32>(0x025E33C4, arg0);
        if (iVar2 != 0 && ((iVar2 = gabi::call<s32>(0x02601ACC, gabi::load<s32>(0x100B5F78u) + 0x388)), iVar2 == 0)) {
            uVar1 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>(0x100B5EDCu)) + 0x1c)));
            if ((uVar1 & 0x40000000) == 0) {
                if (gabi::load<s8>((u32)(arg0 + 0x1a1c)) == '\0') {
                    return 0u;
                }
                uVar1 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>(0x100B5EDCu)) + 0x24)));
            } else {
                gabi::store<u8>((u32)(arg0 + 0x1a1c), 1u);
                uVar1 = (u32)gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>(gabi::load<u32>(0x100B5EDCu)) + 0x24)));
            }
            if ((uVar1 & 0x40000000) != 0) {
                gabi::store<u8>((u32)(arg0 + 0x1a1c), 0u);
                return 1u;
            }
        }
    }
    return 0u;
}

VERIFY(0x025E8434, func_025E8434);
