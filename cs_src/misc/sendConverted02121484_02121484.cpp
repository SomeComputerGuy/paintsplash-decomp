#include "paintsplash.h"

struct Obj02121484 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x1C[0x129C];
    be<u32> mField0x12B8;
};

PAINTSPLASH_OFFSET(Obj02121484, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Obj02121484, mField0x12B8, 0x12B8);

static f64 unsignedToDouble02121484(u32 value)
{
    u64 bits = (0x43300000ull << 32) | (value ^ 0x80000000u);
    f64 result;
    memcpy(&result, &bits, 8);
    return result;
}

static void sendConverted02121484(Obj02121484* self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x02121484, void, self, first, second, third);
    gabi::call<void>(0x021227B4, self);
    self->mField0x12B8 = first;
    if (gabi::load<u8>(self->mField0x18.get() + 0x131Du) == 0) {
        return;
    }
    f64 bias = gabi::load<f64>(0x100166A8u);
    gabi::call<void>(0x0217C2B4, gabi::load<u32>(gabi::load<u32>(0x100B5F44u) + 0x34u), (f32)gabi::fsub_ppc(unsignedToDouble02121484(second), bias), (f32)gabi::fsub_ppc(unsignedToDouble02121484(first), bias), (f32)gabi::fsub_ppc(unsignedToDouble02121484(third), bias));
}

VERIFY(0x02121484, sendConverted02121484);
