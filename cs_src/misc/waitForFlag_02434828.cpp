#include "paintsplash.h"

struct WaitFlags02434828 {
    u8 _pad0x0[0xB5];
    be<u8> mField0xB5;
    be<u8> mField0xB6;
    be<u8> mField0xB7;
    u8 _pad0xB8;
    be<u8> mField0xB9;
    u8 _pad0xBA[0xB54 - 0xBA];
    be<u8> mField0xB54;
    u8 _pad0xB55[0xB64 - 0xB55];
    be<u32> mField0xB64;
};

struct SystemInfo02434828 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(WaitFlags02434828, mField0xB5, 0xB5);
PAINTSPLASH_OFFSET(WaitFlags02434828, mField0xB54, 0xB54);
PAINTSPLASH_OFFSET(WaitFlags02434828, mField0xB64, 0xB64);

static u32 waitForFlag_02434828(WaitFlags02434828* self)
{
    PAINTSPLASH_FUNC(0x02434828, u32, self);
    while (true) {
        if ((u8)self->mField0xB54 == 0 && (u8)self->mField0xB7 != 0) {
            while (true) {
                if ((u8)self->mField0xB6 == 0 && (u8)self->mField0xB7 != 0 && (u8)self->mField0xB9 != 0) {
                    self->mField0xB9 = 0, self->mField0xB64 = (u32)self->mField0xB64 ^ 1u;
                    return 0;
                }
                SystemInfo02434828* info = gabi::call<SystemInfo02434828*>(0xC0004690u);
                u32 rotated = ((u32)info->mField0x0 << 30) | ((u32)info->mField0x0 >> 2);
                rotated &= 0x3FFFFFFFu;
                Pair32 ticks = gabi::call<Pair32>(0x0274E044, 0, rotated, 0, 1000);
                gabi::call<void>(0xC0004798u, ticks.r3, ticks.r4);
                if ((u8)self->mField0xB5 != 0) return 1;
            }
        }
        SystemInfo02434828* info = gabi::call<SystemInfo02434828*>(0xC0004690u);
        u32 rotated = ((u32)info->mField0x0 << 30) | ((u32)info->mField0x0 >> 2);
        rotated &= 0x3FFFFFFFu;
        Pair32 ticks = gabi::call<Pair32>(0x0274E044, 0, rotated, 0, 1000);
        gabi::call<void>(0xC0004798u, ticks.r3, ticks.r4);
        if ((u8)self->mField0xB5 != 0) return 1;
    }
}

VERIFY(0x02434828, waitForFlag_02434828);
