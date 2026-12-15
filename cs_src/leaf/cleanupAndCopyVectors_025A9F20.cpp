#include "paintsplash.h"

struct VectorOwner025A9F20 {
    u8 _pad0x20[0x20];
    be<f64> mField0x20;
    be<f64> mField0x28;
    be<f64> mField0x30;
    u8 _pad0x30[0x30];
    be<u32> mField0x68;
    be<u32> mField0x6C;
    be<f64> mField0x70;
    be<f64> mField0x78;
    u8 _pad0x34[0x34];
    be<u32> mState0xB4;
    u8 _pad0x18[0x18];
    be<u8> mFlag0xD0;
};

PAINTSPLASH_OFFSET(VectorOwner025A9F20, mField0x20, 0x20);
PAINTSPLASH_OFFSET(VectorOwner025A9F20, mField0x28, 0x28);
PAINTSPLASH_OFFSET(VectorOwner025A9F20, mField0x30, 0x30);
PAINTSPLASH_OFFSET(VectorOwner025A9F20, mField0x68, 0x68);
PAINTSPLASH_OFFSET(VectorOwner025A9F20, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(VectorOwner025A9F20, mField0x70, 0x70);
PAINTSPLASH_OFFSET(VectorOwner025A9F20, mField0x78, 0x78);
PAINTSPLASH_OFFSET(VectorOwner025A9F20, mState0xB4, 0xB4);
PAINTSPLASH_OFFSET(VectorOwner025A9F20, mFlag0xD0, 0xD0);

static void cleanupAndCopyVectors_025A9F20(VectorOwner025A9F20* self)
{
    PAINTSPLASH_FUNC(0x025A9F20, void, self);
    if (self->mFlag0xD0 != 0) {
        return;
    }
    u32 object = gabi::call<u32>(0x02414A40u, gabi::ea(self) + 0x68u);
    if (object != 0) {
        if (gabi::call<u32>(0x025DA3F8u, object) == 0) {
            return;
        }
        gabi::call<void>(0x025DA5A8u, object);
        f32 firstConstant = gabi::load<f32>(0x1008788Cu); f32 secondConstant = gabi::load<f32>(0x10087890u);
        gabi::call<void>(0x025DAC58u, object, 0u, firstConstant, secondConstant);
        gabi::call<void>(0x025DAC58u, object, 1u, secondConstant, secondConstant);
    }
    f64 valueAt70 = self->mField0x70; f64 valueAt68 = gabi::load<f64>(gabi::ea(self) + 0x68u); self->mField0x68 = 0u; self->mField0x6C = 0u; f64 valueAt78 = self->mField0x78; self->mField0x28 = valueAt70; self->mField0x30 = valueAt78; self->mField0x20 = valueAt68; self->mState0xB4 = 5u;
}

VERIFY(0x025A9F20, cleanupAndCopyVectors_025A9F20);
