#include "paintsplash.h"

static void func_024C48EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024C48EC, void, arg0);
    s32 iVar1;
    u32 puVar2;
    u32 uVar3;
    s32 iVar4;
    u32 uVar5;

    iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if ((gabi::load<u32>((u32)(iVar1 + 0x68)) & 0x80000000u) != 0) {
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        puVar2 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar1 + 0x34)));
        gabi::store<u32>(puVar2, 0u);
    }
    iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    uVar3 = gabi::call<u32>(0x02115040, gabi::load<s32>((u32)(iVar1 + 0x34)));
    if (uVar3 == 0) {
        iVar1 = 0;
        if (gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F44u) + 0x66c)) != 0) {
            iVar1 = gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F44u) + 0x670)) - gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F44u) + 0x66c)) >> 2;
        }
        uVar3 = 0u;
        iVar4 = gabi::call<s32>(0x020075F8, arg0);
        if (iVar4 != 0) {
            do {
                iVar4 = gabi::call<s32>(0x02007604, arg0, (s32)uVar3);
                iVar4 = gabi::call<s32>(0x0211E564, iVar4);
                iVar4 = gabi::call<s32>(0x02203570, iVar4);
                gabi::call<void>(0x02426AE4, gabi::load<s32>(0x100B5F44u) + 0x668, -1, iVar4);
                uVar3 = uVar3 + 1;
                uVar5 = (u32)gabi::call<s32>(0x020075F8, arg0);
            } while (uVar3 < uVar5);
        }
        if (iVar1 == 0 && ((iVar1 = gabi::call<s32>(0x020075F8, arg0)), iVar1 != 0)) {
            gabi::call<void>(0x0218AA4C, gabi::load<s32>(0x100B5F44u));
            gabi::store<u32>((u32)(gabi::load<s32>(0x100B5F44u) + 0x1f34), gabi::load<u32>((u32)(gabi::load<s32>(0x100B5F44u) + 0x1f34)) & 0xffff7fffu);
        }
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F44u) + 0x1c)) + 4)) + 0x24)));
        gabi::call<void>(0x02188108, gabi::load<s32>(0x100B5F44u));
        gabi::call<void>(0x0242D910, gabi::load<s32>(0x100B5F44u) + 0x668);
        iVar1 = 0;
        if (gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F44u) + 0x66c)) != 0) {
            iVar1 = gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F44u) + 0x670)) - gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F44u) + 0x66c)) >> 2;
        }
        gabi::call<void>(0x024273E4, gabi::load<s32>(0x100B5F44u) + 0x668, iVar1 + -1, 0);
        gabi::store<u8>((u32)(gabi::load<s32>(0x100B5F44u) + 0x6cc), 1u);
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F44u) + 0x1c)) + 4)) + 0x1c)));
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        puVar2 = (u32)gabi::call<s32>(0x02114EEC, gabi::load<s32>((u32)(iVar1 + 0x34)));
        gabi::store<u32>(puVar2, 1u);
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), 0u);
    } else if (uVar3 == 1) {
        iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F44u) + 0x1c)) + 4)) + 0x34)));
        if (iVar1 != 0 && ((iVar1 = gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F44u) + 4)) + 0x44)))), iVar1 != 0)) {
            iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
            gabi::store<u32>((u32)(iVar1 + 0x14), 1u);
            return;
        }
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), 0u);
    } else {
        iVar1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<u32>((u32)(iVar1 + 0x14), 0u);
    }
    return;
}

VERIFY(0x024C48EC, func_024C48EC);
