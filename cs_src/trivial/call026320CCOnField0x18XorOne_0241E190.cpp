#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Inner0241E190);

struct Self0241E190 {
    u8 _pad0x18[0x18];
    Inner0241E190 mField0x18;
};

PAINTSPLASH_OFFSET(Self0241E190, mField0x18, 0x18);

static u32 call026320CCOnField0x18XorOne_0241E190(Self0241E190* self)
{
    PAINTSPLASH_FUNC(0x0241E190, u32, self);
    return gabi::call<u32>(0x026320CC, &self->mField0x18, 0u) ^ 1u;
}

VERIFY(0x0241E190, call026320CCOnField0x18XorOne_0241E190);
