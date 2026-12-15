#include "paintsplash.h"

struct Self026C8180 {
    u8 _pad0x0[0x268];
    be<u32> mField0x268;
};

struct ArgObject026C8180 {
    u8 _pad0x0[0x64];
    be<u32> mField0x64;
    u8 _pad0x68[0x140 - 0x68];
    be<u32> mField0x140;
    u8 _pad0x144[0x16C - 0x144];
    be<u32> mField0x16C;
    u8 _pad0x170[0x308 - 0x170];
    be<u32> mField0x308;
    u8 _pad0x30C[4];
    be<u32> mField0x310;
    u8 _pad0x314[4];
    be<u32> mField0x318;
    u8 _pad0x31C[4];
    be<u32> mField0x320;
};

struct Holder026C8180 {
    u8 _pad0x0[0x480];
    be<u32> mField0x480;
};

PAINTSPLASH_OFFSET(Self026C8180, mField0x268, 0x268);
PAINTSPLASH_OFFSET(ArgObject026C8180, mField0x320, 0x320);
PAINTSPLASH_OFFSET(Holder026C8180, mField0x480, 0x480);

static u32 process026C8180(Self026C8180* self, ArgObject026C8180* arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x026C8180, u32, self, arg4, arg5, arg6);
    if (arg4->mField0x64.get() == 0) {
        return 0;
    }
    if (arg4->mField0x320.get() == 0) {
        return 0;
    }
    if (arg6 == 0) {
        return 0;
    }
    u32 index = self->mField0x268.get();
    u32 slot = gabi::ea(arg4) + (((index << 2) | (index >> 30)) & 0xFFFFFFFCu);
    Holder026C8180* holder = gabi::at<Holder026C8180>(gabi::load<u32>(slot + 0x154u));
    if (holder == NULL) {
        return 0;
    }
    bool bit25 = ((holder->mField0x480.get() & 0x02000000u) != 0);
    if (bit25) {
        if (arg4->mField0x310.get() == 0) {
            return 0;
        }
    } else {
        if (arg4->mField0x308.get() == 0) {
            return 0;
        }
    }
    u32 other = arg4->mField0x140.get();
    u32 value = gabi::load<u32>(other + 0x4B8u);
    u32 check = gabi::call<u32>(0x026C7544, self, holder, value, arg4->mField0x16C.get());
    if (check == 0) {
        return 0;
    }
    u32 firstArg = arg4->mField0x318.get();
    gabi::call<void>(0x026BA2E4, (u8*)holder + 0x5D4, firstArg, 0xFFFFFFFFu);
    gabi::call<void>(0x026BA2E4, (u8*)holder + 0x5F4, firstArg, 0xFFFFFFFFu);
    u32 secondArg = arg4->mField0x320.get();
    gabi::call<void>(0x026BA2E4, (u8*)holder + 0x5E4, secondArg, 0xFFFFFFFFu);
    gabi::call<void>(0x026BA2E4, (u8*)holder + 0x604, secondArg, 0xFFFFFFFFu);
    gabi::call<void>(0x026C76F0, self, holder, other + 0x40u, other + 0x118u, other + 0x1F0u);
    gabi::call<void>(0x026C79E0, self, arg4, holder, 0u, arg5, arg6);
    return 1;
}

VERIFY(0x026C8180, process026C8180);
