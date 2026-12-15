#include "paintsplash.h"

struct Self02301D84 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
    u8 _pad0x80[0x80 - 0x28 - 0x4];
    be<u32> mField0x80;
};

PAINTSPLASH_OFFSET(Self02301D84, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self02301D84, mField0x80, 0x80);

static u32 floatBits(f32 value)
{
    union {
        f32 value;
        u32 bits;
    } converted;
    converted.value = value;
    return converted.bits;
}

static Pair32 getFloatPair02301D84(Self02301D84* self)
{
    PAINTSPLASH_FUNC(0x02301D84, Pair32, self);
    u32 inner = self->mField0x80;
    if (inner != 0) {
        u32 second = gabi::load<u32>(inner);
        return gabi::call<Pair32>(0x022F79BC, self->mField0x28.get(), second);
    }
    if (gabi::load<u32>(0x100D2288) == 0) {
        gabi::store<u32>(0x100D2288, 1u);
        f32 value = gabi::load<f32>(0x100354D8);
        gabi::store<f32>(0x100D2610, value);
        gabi::store<f32>(0x100D2614, value);
        u32 bits = floatBits(value);
        return Pair32{bits, bits};
    }
    return Pair32{floatBits(gabi::load<f32>(0x100D2610)), floatBits(gabi::load<f32>(0x100D2614))};
}

VERIFY(0x02301D84, getFloatPair02301D84);
