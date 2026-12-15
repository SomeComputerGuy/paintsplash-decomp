#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Inner0218A694);

struct Self0218A694 {
    u8 _pad0x190[0x190];
    Inner0218A694 mField0x190;
};

PAINTSPLASH_OFFSET(Self0218A694, mField0x190, 0x190);

static u32 call026320CCOnField0x190XorOne_0218A694(Self0218A694* self)
{
    PAINTSPLASH_FUNC(0x0218A694, u32, self);
    return gabi::call<u32>(0x026320CC, &self->mField0x190, 0u) ^ 1u;
}

VERIFY(0x0218A694, call026320CCOnField0x190XorOne_0218A694);
