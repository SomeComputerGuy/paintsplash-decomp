#include "paintsplash.h"
#include "Class_02696338.h"

static u32 extractBits02696338(Class_02696338* self, u32 shift)
{
    PAINTSPLASH_FUNC(0x02696338, u32, self, shift);
    u32 position = self->field_0x4.get();
    if ((s32)position <= 16) {
        u32 word = self->field_0x8.get();
        u32 inserted = gabi::call<u32>(0x02696318, gabi::ea(self));
        gabi::store<u32>(gabi::ea(self) + 8u, ((word << 16) & 0xFFFF0000u) | inserted);
        position = self->field_0x4.get() + 0x10u;
    }
    u32 shiftedWord = self->field_0x8.get();
    position -= shift;
    gabi::store<u32>(gabi::ea(self) + 4u, position);
    u32 top = gabi::load<u32>(gabi::ea(self) + 0x10u) + shift;
    gabi::store<u32>(gabi::ea(self) + 0x10u, top);
    u32 mask;
    u32 value;
    mask = (shift & 0x20u) != 0 ? 0u : (1u << (shift & 31u)),
    value = (position & 0x20u) != 0 ? 0u : (shiftedWord >> (position & 31u));
    return value & (mask - 1u);
}

VERIFY(0x02696338, extractBits02696338);
