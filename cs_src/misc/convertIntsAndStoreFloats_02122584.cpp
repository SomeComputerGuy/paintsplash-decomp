#include "paintsplash.h"

struct Self02122584 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x1C[0x129C];
    be<u32> mField0x12B8;
};

PAINTSPLASH_OFFSET(Self02122584, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self02122584, mField0x12B8, 0x12B8);

static f32 signedIntToFloat02122584(u32 value, f64 magic)
{
    u64 bits = (0x43300000ull << 32) | (value ^ 0x80000000u);
    f64 converted;
    __builtin_memcpy(&converted, &bits, 8);
    return (f32)(converted - magic);
}

static f64 loadF64At02122584(u32 address)
{
    u64 bits = gabi::load<u64>(address);
    f64 value;
    __builtin_memcpy(&value, &bits, 8);
    return value;
}

static void convertIntsAndStoreFloats_02122584(Self02122584* self, u32 firstValue, u32 unused, u32 secondValue)
{
    PAINTSPLASH_FUNC(0x02122584, void, self, firstValue, unused, secondValue);
    gabi::call<void>(0x021227B4, self);
    u32 linked = (self->mField0x12B8 = firstValue, self->mField0x18.get());
    if (gabi::load<u8>(linked + 0x131Du) == 0)
        return;
    f64 magic = loadF64At02122584(0x10016990u);
    f32 first = signedIntToFloat02122584(firstValue, magic), second = signedIntToFloat02122584(secondValue, magic);
    gabi::call<void>(0x0217C2B4, gabi::load<u32>(gabi::load<u32>(0x100B5F44u) + 0x34u), first, first, second);
}

VERIFY(0x02122584, convertIntsAndStoreFloats_02122584);
