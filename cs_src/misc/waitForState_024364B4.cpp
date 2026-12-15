#include "paintsplash.h"

struct WaitState024364B4 {
    u8 _pad0x0[0xB6];
    be<s16> mField0xB6;
    be<u8> mField0xB8;
    be<u8> mField0xB9;
    u8 _pad0xBA;
    be<u8> mField0xBB;
    u8 _pad0xBC[0xC60 - 0xBC];
    be<u8> mField0xC60;
    u8 _pad0xC61[0xC70 - 0xC61];
    be<u32> mField0xC70;
};

struct SystemInfo024364B4 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(WaitState024364B4, mField0xB6, 0xB6);
PAINTSPLASH_OFFSET(WaitState024364B4, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(WaitState024364B4, mField0xB9, 0xB9);
PAINTSPLASH_OFFSET(WaitState024364B4, mField0xBB, 0xBB);
PAINTSPLASH_OFFSET(WaitState024364B4, mField0xC60, 0xC60);
PAINTSPLASH_OFFSET(WaitState024364B4, mField0xC70, 0xC70);

static u32 sleepTicks024364B4(WaitState024364B4* self)
{
    (void)self;
    SystemInfo024364B4* info = gabi::call<SystemInfo024364B4*>(0xC0004690u);
    u32 rotated = ((u32)info->mField0x0 << 30) | ((u32)info->mField0x0 >> 2);
    rotated &= 0x3FFFFFFFu;
    Pair32 ticks = gabi::call<Pair32>(0x0274E044, 0, rotated, 0, 1000);
    gabi::call<void>(0xC0004798u, ticks.r3, ticks.r4);
    return 0;
}

static u32 waitForState_024364B4(WaitState024364B4* self)
{
    PAINTSPLASH_FUNC(0x024364B4, u32, self);
    while (true) {
        while ((u8)self->mField0xC60 != 0 || (u8)self->mField0xB9 == 0) {
            sleepTicks024364B4(self);
            if ((s16)self->mField0xB6 == 1) return 1;
        }
        while (true) {
            if ((u8)self->mField0xB8 == 0 && (u8)self->mField0xB9 != 0 && (u8)self->mField0xBB != 0) {
                self->mField0xBB = 0, self->mField0xC70 = (u32)self->mField0xC70 ^ 1u;
                return 0;
            }
            sleepTicks024364B4(self);
            if ((s16)self->mField0xB6 == 1) return 1;
        }
    }
}

VERIFY(0x024364B4, waitForState_024364B4);
