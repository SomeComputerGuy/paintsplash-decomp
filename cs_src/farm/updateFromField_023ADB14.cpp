#include "paintsplash.h"

struct Inner023ADB14 {
    be<u32> mObject0x0;
    u8 _pad0x4[0x2C];
    be<f32> mField0x30;
    u8 _pad0x34[0x8];
    be<f32> mField0x3C;
};

struct Self023ADB14 {
    u8 _pad0xE0[0xE0];
    gptr<Inner023ADB14> mInner0xE0;
    u8 _pad0xE4[0x4E];
    be<u8> mFlag0x132;
    u8 _pad0x133;
    be<f32> mField0x134;
};

PAINTSPLASH_OFFSET(Inner023ADB14, mObject0x0, 0x0);
PAINTSPLASH_OFFSET(Inner023ADB14, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Inner023ADB14, mField0x3C, 0x3C);
PAINTSPLASH_SIZE(Inner023ADB14, 0x40);
PAINTSPLASH_OFFSET(Self023ADB14, mInner0xE0, 0xE0);
PAINTSPLASH_OFFSET(Self023ADB14, mFlag0x132, 0x132);
PAINTSPLASH_OFFSET(Self023ADB14, mField0x134, 0x134);
PAINTSPLASH_SIZE(Self023ADB14, 0x138);

static void updateFromField023ADB14(Self023ADB14* self, f32 arg)
{
    PAINTSPLASH_FUNC(0x023ADB14, void, self, arg);
    u32 object = self->mInner0xE0->mObject0x0.get();
    if (object == 0) {
        return;
    }
    if (self->mFlag0x132.get() == 0) {
        f32 value = gabi::load<f32>(0x1003F1A4u);
        gabi::call<void>(0x0225BC58u, object, value, value, value);
        return;
    }
    f32 diff = gabi::fsubs_ppc(self->mField0x134.get(), gabi::load<f32>(0x1003F340u));
    gabi::call<void>(0x0225BC58u, object,
                     (gabi::load<f32>(0x1003F1A8u) < diff) ? diff : gabi::load<f32>(0x1003F1A8u),
                     gabi::load<f32>(0x1003F250u), gabi::load<f32>(0x1003F244u));
    f32 getterResult = gabi::call<f32>(0x0225D490u, object);
    Inner023ADB14* inner = self->mInner0xE0.get();
    gabi::call<void>(0x0225BD5Cu, object, gabi::load<f32>(0x1003F1A0u),
                     gabi::fmadds(-getterResult, gabi::load<f32>(0x1003F1A8u),
                                  gabi::fsubs_ppc(inner->mField0x3C.get(), inner->mField0x30.get())),
                     gabi::fadds_ppc(gabi::fadds_ppc(gabi::f32_from_bits(gabi::call<u32>(0x0239E658u, self)),
                                                     gabi::load<f32>(0x1003F290u)),
                                     arg));
}

VERIFY(0x023ADB14, updateFromField023ADB14);
