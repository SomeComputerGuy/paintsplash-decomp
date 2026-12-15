#include "paintsplash.h"

static u32 extractBits02696338(u32 self, u32 shift)
{
    PAINTSPLASH_FUNC(0x02696338, u32, self, shift);
    u32 position = gabi::load<u32>(self + 4u);
    if ((s32)position <= 16) {
        u32 word = gabi::load<u32>(self + 8u);
        u32 inserted = gabi::call<u32>(0x02696318, self);
        gabi::store<u32>(self + 8u, ((word << 16) & 0xFFFF0000u) | inserted);
        position = gabi::load<u32>(self + 4u) + 0x10u;
    }
    u32 shiftedWord = gabi::load<u32>(self + 8u);
    position -= shift;
    gabi::store<u32>(self + 4u, position);
    u32 top = gabi::load<u32>(self + 0x10u) + shift;
    gabi::store<u32>(self + 0x10u, top);
    u32 mask;
    u32 value;
    mask = (shift & 0x20u) != 0 ? 0u : (1u << (shift & 31u)),
    value = (position & 0x20u) != 0 ? 0u : (shiftedWord >> (position & 31u));
    return value & (mask - 1u);
}

VERIFY(0x02696338, extractBits02696338);
