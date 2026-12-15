#include "paintsplash.h"

struct TickMiddle025E1D30 {
    u8 _pad0x77[0x77];
    be<u8> mByte;
};

struct TickOwner025E1D30 {
    u8 _pad0x8[0x8];
    gptr<TickMiddle025E1D30> mMiddle;
    u8 _pad0x30[0x30 - 0xC];
    be<s32> mMode;
};

PAINTSPLASH_OFFSET(TickMiddle025E1D30, mByte, 0x77);
PAINTSPLASH_OFFSET(TickOwner025E1D30, mMiddle, 0x8);
PAINTSPLASH_OFFSET(TickOwner025E1D30, mMode, 0x30);

static u32 sleepForTicks_025E1D30(TickOwner025E1D30* self)
{
    PAINTSPLASH_FUNC(0x025E1D30, u32, self);
    u32 result = gabi::ea(self);
    bool gated = self->mMiddle->mByte != 0;
    s32 mode = self->mMode ^ (gated ? 0 : 0);
    if (gated) {
        if (mode != 1)
            return result;
        u32 info = gabi::call<u32>(0xC0004690);
        u32 ticks = gabi::at<be<u32>>(info)[0];
        u32 scaled = ticks >> 2;
        u32 quotient = (u32)(((u64)scaled * 1000u) >> 32);
        u32 remainder = scaled * 1000u - quotient * 0u;
        u32 converted = gabi::call<u32>(0x0274E044, quotient, remainder, 0, 1000);
        return gabi::call<u32>(0xC0004798, converted);
    }
    if (mode == 0)
        return result;
    for (;;) {
        u32 info = gabi::call<u32>(0xC0004690);
        u32 ticks = gabi::at<be<u32>>(info)[0];
        u32 scaled = ticks >> 2;
        u32 converted = gabi::call<u32>(0x0274E044, 0, scaled, 0, 1000);
        result = gabi::call<u32>(0xC0004798, converted);
        if (self->mMode == 0)
            return result;
    }
}

VERIFY(0x025E1D30, sleepForTicks_025E1D30);
