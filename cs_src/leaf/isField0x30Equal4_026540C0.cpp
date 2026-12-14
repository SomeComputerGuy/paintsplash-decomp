#include "paintsplash.h"

struct Object026540C0 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Object026540C0, mField0x30, 0x30);

static u32 isField0x30Equal4_026540C0(Object026540C0* self)
{
    PAINTSPLASH_FUNC(0x026540C0, u32, self);
    return (self->mField0x30 ^ 4u) == 0u ? 1u : 0u;
}

VERIFY(0x026540C0, isField0x30Equal4_026540C0);
