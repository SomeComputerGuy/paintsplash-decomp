#include "paintsplash.h"

struct LinkedTarget026986B8 {
    u8 _pad0x4[0x4];
    be<s16> mField0x4;
};

struct LinkedOwner026986B8 {
    u8 _pad0xC[0xC];
    gptr<LinkedTarget026986B8> mField0xC;
};

PAINTSPLASH_OFFSET(LinkedOwner026986B8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(LinkedTarget026986B8, mField0x4, 0x4);

static s32 getLinkedS16At0x4_026986B8(LinkedOwner026986B8* self)
{
    PAINTSPLASH_FUNC(0x026986B8, s32, self);
    return self->mField0xC->mField0x4;
}

VERIFY(0x026986B8, getLinkedS16At0x4_026986B8);
