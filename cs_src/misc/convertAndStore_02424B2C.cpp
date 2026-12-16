#include "paintsplash.h"

struct Obj02424B2C {
    u8 _pad0x4C[0x4C];
    be<f32> mField0x4C;
    be<f32> mField0x50;
    be<u32> mField0x54;
    be<u32> mField0x58;
    be<u32> mField0x5C;
    be<u32> mField0x60;
};

struct Magic02424B2C {
    u8 _data[8];
};

PAINTSPLASH_OFFSET(Obj02424B2C, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Obj02424B2C, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Obj02424B2C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Obj02424B2C, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Obj02424B2C, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Obj02424B2C, mField0x60, 0x60);

static void convertAndStore_02424B2C(Obj02424B2C* self, u32 bits, f32 value)
{
    PAINTSPLASH_FUNC(0x02424B2C, void, self, bits, value);
    gabi::Local<Magic02424B2C> magic;
    u32 converted = (u32)gabi::ftoi(value);
    gabi::store<u32>(gabi::ea(magic.get()), converted), gabi::store<u32>(gabi::ea(magic.get()) + 4, bits ^ 0x80000000), gabi::store<u32>(gabi::ea(magic.get()), 0x43300000);
    f32 convertedFloat = (f32)gabi::fsub_ppc(gabi::load<f64>(gabi::ea(magic.get())), gabi::load<f64>(0x100464E0));
    self->mField0x4C = gabi::load<f32>(0x100464D4), self->mField0x54 = self->mField0x5C, self->mField0x58 = converted, self->mField0x60 = 0, self->mField0x50 = convertedFloat;
}

VERIFY(0x02424B2C, convertAndStore_02424B2C);
