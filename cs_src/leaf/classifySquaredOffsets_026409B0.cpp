#include "paintsplash.h"

struct OffsetPair026409B0 {
    be<f32> mField0x00;
    u8 _pad0x04[0x04];
    be<f32> mField0x08;
};

PAINTSPLASH_OFFSET(OffsetPair026409B0, mField0x08, 0x08);

static u32 classifySquaredOffsets_026409B0(const OffsetPair026409B0* self)
{
    PAINTSPLASH_FUNC(0x026409B0, u32, self);
    f32 first = self->mField0x00, second = self->mField0x08, limit = gabi::load<f32>(0x100933F4u);
    f32 firstSquared = gabi::fmuls_ppc(first, first), secondSquared = gabi::fmuls_ppc(second, second);
    if (firstSquared > secondSquared)
        return first > limit ? 1 : 3;
    return second > limit ? 2 : 0;
}

VERIFY(0x026409B0, classifySquaredOffsets_026409B0);
