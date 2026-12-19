#include "paintsplash.h"
#include "Class_023075A8.h"
#include "g_globals.h"

struct LinkedObject023071F4 {
    u8 _pad0x1E0[0x1E0];
    be<f32> mField0x1E0;
    u8 _pad0x1E4[0x4];
    be<u32> mField0x1E8;
};

PAINTSPLASH_OFFSET(LinkedObject023071F4, mField0x1E8, 0x1E8);

static f64 magicDouble023071F4(u32 rawValue)
{
    u64 magicBits = (0x43300000ull << 32) | (u64)(rawValue ^ 0x80000000u);
    f64 magicValue;
    __builtin_memcpy(&magicValue, &magicBits, sizeof(magicValue));
    return magicValue;
}

static void updateMeterAndMaybeFinish_023071F4(Class_023075A8* self)
{
    PAINTSPLASH_FUNC(0x023071F4, void, self);
    u32 holder = gabi::load<u32>(g_100B5EEC.get() + 0x190u);
    self->mMeter0x10 = gabi::fadds_ppc(self->mMeter0x10.get(), gabi::load<f32>(holder + 0x10u));
    gabi::call<void>(0x02307064, self);
    LinkedObject023071F4* linked = gabi::call<LinkedObject023071F4*>(0x02306A94, self);
    if (!(self->mMeter0x10.get() < linked->mField0x1E0.get())) {
        linked = gabi::call<LinkedObject023071F4*>(0x02306A94, self);
        u32 rawValue = linked->mField0x1E8.get();
        f32 finishValue;
        u32 target;
        finishValue = (f32)(magicDouble023071F4(rawValue) - g_10035BD0.get()), target = gabi::call<u32>(0x02306A78, self);
        gabi::call<void>(0x02301AD8, target, finishValue);
        target = gabi::call<u32>(0x02306A78, self);
        gabi::call<void>(0x02301AE8, target, finishValue);
        gabi::store<u8>(gabi::ea(&self->mFinished0x20), 1u), gabi::store<u32>(gabi::ea(&self->field_0xC), 1u);
    }
}

VERIFY(0x023071F4, updateMeterAndMaybeFinish_023071F4);
