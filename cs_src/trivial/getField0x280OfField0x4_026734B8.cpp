#include "paintsplash.h"

struct Inner026734B8 {
    u8 _pad0x280[0x280];
    be<u32> mField0x280;
};

struct Holder026734B8 {
    u8 _pad0x4[0x4];
    gptr<Inner026734B8> mField0x4;
};

PAINTSPLASH_OFFSET(Holder026734B8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Inner026734B8, mField0x280, 0x280);

static u32 getField0x280OfField0x4_026734B8(Holder026734B8* self)
{
    PAINTSPLASH_FUNC(0x026734B8, u32, self);
    return self->mField0x4->mField0x280.get();
}

VERIFY(0x026734B8, getField0x280OfField0x4_026734B8);
