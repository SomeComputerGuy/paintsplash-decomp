#include "paintsplash.h"

struct MeterObject023071F4 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<f32> mMeter0x10;
    u8 _pad0x14[0xC];
    be<u8> mFinished0x20;
};

struct LinkedObject023071F4 {
    u8 _pad0x1E0[0x1E0];
    be<f32> mField0x1E0;
    u8 _pad0x1E4[0x4];
    be<u32> mField0x1E8;
};

PAINTSPLASH_OFFSET(MeterObject023071F4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(MeterObject023071F4, mMeter0x10, 0x10);
PAINTSPLASH_OFFSET(MeterObject023071F4, mFinished0x20, 0x20);
PAINTSPLASH_OFFSET(LinkedObject023071F4, mField0x1E8, 0x1E8);

static f64 magicDouble023071F4(u32 rawValue)
{
    u64 magicBits = (0x43300000ull << 32) | (u64)(rawValue ^ 0x80000000u);
    f64 magicValue;
    __builtin_memcpy(&magicValue, &magicBits, sizeof(magicValue));
    return magicValue;
}

static void updateMeterAndMaybeFinish_023071F4(MeterObject023071F4* self)
{
    PAINTSPLASH_FUNC(0x023071F4, void, self);
    u32 holder = gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x190u);
    self->mMeter0x10 = gabi::fadds_ppc(self->mMeter0x10.get(), gabi::load<f32>(holder + 0x10u));
    gabi::call<void>(0x02307064, self);
    LinkedObject023071F4* linked = gabi::call<LinkedObject023071F4*>(0x02306A94, self);
    if (!(self->mMeter0x10.get() < linked->mField0x1E0.get())) {
        linked = gabi::call<LinkedObject023071F4*>(0x02306A94, self);
        u32 rawValue = linked->mField0x1E8.get();
        f32 finishValue;
        u32 target;
        finishValue = (f32)(magicDouble023071F4(rawValue) - gabi::load<f64>(0x10035BD0u)), target = gabi::call<u32>(0x02306A78, self);
        gabi::call<void>(0x02301AD8, target, finishValue);
        target = gabi::call<u32>(0x02306A78, self);
        gabi::call<void>(0x02301AE8, target, finishValue);
        gabi::store<u8>(gabi::ea(&self->mFinished0x20), 1u), gabi::store<u32>(gabi::ea(&self->mField0xC), 1u);
    }
}

VERIFY(0x023071F4, updateMeterAndMaybeFinish_023071F4);
