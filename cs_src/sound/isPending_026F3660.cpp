#include "paintsplash.h"

PAINTSPLASH_OPAQUE(RuntimeEvent026F3660);

struct SequenceLoadTask026F3660 {
    u8 _pad0x8[0x8];
    RuntimeEvent026F3660 mEvent;
};

PAINTSPLASH_OFFSET(SequenceLoadTask026F3660, mEvent, 0x8);

static u32 isPending_026F3660(SequenceLoadTask026F3660* self)
{
    PAINTSPLASH_FUNC(0x026F3660, u32, self);
    return gabi::call<u32>(0x0274F41C, &self->mEvent) ^ 1u;
}

VERIFY(0x026F3660, isPending_026F3660);
