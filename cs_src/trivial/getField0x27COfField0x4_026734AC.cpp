#include "paintsplash.h"

struct Inner026734AC {
    u8 _pad0x27C[0x27C];
    be<u32> mField0x27C;
};

struct Holder026734AC {
    u8 _pad0x4[0x4];
    gptr<Inner026734AC> mField0x4;
};

PAINTSPLASH_OFFSET(Holder026734AC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Inner026734AC, mField0x27C, 0x27C);

static u32 getField0x27COfField0x4_026734AC(Holder026734AC* self)
{
    PAINTSPLASH_FUNC(0x026734AC, u32, self);
    return self->mField0x4->mField0x27C.get();
}

VERIFY(0x026734AC, getField0x27COfField0x4_026734AC);
