#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Inner0241C268);

struct Self0241C268 {
    u8 _pad0x20[0x20];
    Inner0241C268 mField0x20;
};

PAINTSPLASH_OFFSET(Self0241C268, mField0x20, 0x20);

static u32 call026320CCOnField0x20XorOne_0241C268(Self0241C268* self)
{
    PAINTSPLASH_FUNC(0x0241C268, u32, self);
    return gabi::call<u32>(0x026320CC, &self->mField0x20, 0u) ^ 1u;
}

VERIFY(0x0241C268, call026320CCOnField0x20XorOne_0241C268);
