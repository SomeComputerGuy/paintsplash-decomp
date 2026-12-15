#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Inner0260BE58);

struct Self0260BE58 {
    u8 _pad0x48[0x48];
    gptr<Inner0260BE58> mField0x48;
};

PAINTSPLASH_OFFSET(Self0260BE58, mField0x48, 0x48);

static u32 call026320CCOnLoadedField0x48XorOne_0260BE58(Self0260BE58* self)
{
    PAINTSPLASH_FUNC(0x0260BE58, u32, self);
    return gabi::call<u32>(0x026320CC, self->mField0x48.get(), 0u) ^ 1u;
}

VERIFY(0x0260BE58, call026320CCOnLoadedField0x48XorOne_0260BE58);
