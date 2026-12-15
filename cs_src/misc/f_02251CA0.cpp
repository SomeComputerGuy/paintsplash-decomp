#include "paintsplash.h"

struct Self02251CA0 {
    u8 _pad0xC[0xC];
    be<u32> mCount;
    u8 _pad0x10[0x28 - 0x10];
    be<u32> mField0x28;
    u8 _pad0x2C[0x40 - 0x2C];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Self02251CA0, mCount, 0xC);
PAINTSPLASH_OFFSET(Self02251CA0, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self02251CA0, mField0x40, 0x40);

struct Arg02251CA0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[0x14 - 0x8];
    be<u32> mCounter;
};

PAINTSPLASH_OFFSET(Arg02251CA0, mField0x0, 0);
PAINTSPLASH_OFFSET(Arg02251CA0, mField0x4, 4);
PAINTSPLASH_OFFSET(Arg02251CA0, mCounter, 0x14);

static void update02251CA0(Self02251CA0* self, u32 value, s32 flag)
{
    PAINTSPLASH_FUNC(0x02251CA0, void, self, value, flag);
    Arg02251CA0* arg = gabi::call<Arg02251CA0*>(0x02250368, &self->mField0x40);
    gabi::call<void>(0x02250310, &self->mField0x28, arg);
    u32 found = 0;
    if (flag == 0) {
        if (gabi::call<s32>(0x022691B4, value) != 0) {
            found = 1;
        }
    }
    u32 counter = (arg->mField0x4 = value, arg->mCounter);
    arg->mCounter = counter + 1;
    if ((found & 0xFF) != 0) {
        arg->mField0x0 = value;
    }
    gabi::call<void>(0x022692F4, value, arg);
    self->mCount = self->mCount + 1;
}

VERIFY(0x02251CA0, update02251CA0);
