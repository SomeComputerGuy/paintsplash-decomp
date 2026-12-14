#include "paintsplash.h"

struct Inner026F8D00 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
};

struct Owner026F8D00 {
    u8 _pad0xC[0xC];
    gptr<Inner026F8D00> mInner0xC;
    u8 _pad0x11C[0x11C - 0x10];
    be<u32> mField0x11C;
};

PAINTSPLASH_OFFSET(Inner026F8D00, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Owner026F8D00, mInner0xC, 0xC);
PAINTSPLASH_OFFSET(Owner026F8D00, mField0x11C, 0x11C);

static void copyLinkedField0x4CToField0x11C_026F8D00(Owner026F8D00* self)
{
    PAINTSPLASH_FUNC(0x026F8D00, void, self);
    self->mField0x11C = self->mInner0xC->mField0x4C.get();
}

VERIFY(0x026F8D00, copyLinkedField0x4CToField0x11C_026F8D00);
