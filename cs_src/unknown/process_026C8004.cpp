#include "paintsplash.h"

struct Self026C8004 {
    u8 _pad0x0[0x268];
    be<u32> mField0x268;
};

struct ArgObject026C8004 {
    u8 _pad0x0[0x70];
    be<u32> mField0x70;
    u8 _pad0x74[0x140 - 0x74];
    be<u32> mField0x140;
    u8 _pad0x144[0x16C - 0x144];
    be<u32> mField0x16C;
    be<u32> mField0x170;
    u8 _pad0x174[0x30C - 0x174];
    be<u32> mField0x30C;
    u8 _pad0x310[8];
    be<u32> mField0x318;
    be<u32> mField0x31C;
    be<u32> mField0x320;
    be<u32> mField0x324;
};

PAINTSPLASH_OFFSET(Self026C8004, mField0x268, 0x268);
PAINTSPLASH_OFFSET(ArgObject026C8004, mField0x324, 0x324);
PAINTSPLASH_OFFSET(ArgObject026C8004, mField0x70, 0x70);

static u32 process026C8004(Self026C8004* self, ArgObject026C8004* arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x026C8004, u32, self, arg4, arg5, arg6);
    if (arg4->mField0x70.get() == 0) {
        return 0;
    }
    if (arg4->mField0x324.get() == 0) {
        return 0;
    }
    if (arg4->mField0x30C.get() == 0) {
        return 0;
    }
    if (arg6 == 0) {
        return 0;
    }
    u32 index = self->mField0x268.get();
    u32 slot = gabi::ea(arg4) + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu);
    u32 holderAddr = gabi::load<u32>(slot + 0x160u);
    if (holderAddr == 0) {
        return 0;
    }
    u32 other = arg4->mField0x140.get();
    u32 check;
    u32 base31 = 0;
    if (gabi::load<u32>(other) != 0 && (gabi::load<u32>(other + 0x8BCu) & 1u) != 0) {
        base31 = other + 0x8D4u;
        check = gabi::call<u32>(0x026C7544, self, holderAddr, gabi::load<u32>(other + 0x914u), arg4->mField0x170.get());
        if (check == 0) {
            return 0;
        }
    } else {
        check = gabi::call<u32>(0x026C7544, self, holderAddr, gabi::load<u32>(0x40u), arg4->mField0x170.get());
        if (check == 0) {
            return 0;
        }
    }
    u32 firstArg = arg4->mField0x31C.get();
    gabi::call<void>(0x026BA2E4, holderAddr + 0x5D4u, firstArg, 0xFFFFFFFFu);
    gabi::call<void>(0x026BA2E4, holderAddr + 0x5F4u, firstArg, 0xFFFFFFFFu);
    u32 secondArg = arg4->mField0x324.get();
    gabi::call<void>(0x026BA2E4, holderAddr + 0x5E4u, secondArg, 0xFFFFFFFFu);
    gabi::call<void>(0x026BA2E4, holderAddr + 0x604u, secondArg, 0xFFFFFFFFu);
    gabi::call<void>(0x026C76F0, self, holderAddr, base31 + 0x4Cu, 0u, 0u);
    gabi::call<void>(0x026C79E0, self, arg4, holderAddr, 1u, arg5, arg6);
    return 1;
}

VERIFY(0x026C8004, process026C8004);
