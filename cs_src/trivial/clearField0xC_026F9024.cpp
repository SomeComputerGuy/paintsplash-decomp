#include "paintsplash.h"

struct Obj026F9024 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj026F9024, mField0xC, 0xC);

static void clearField0xC_026F9024(Obj026F9024* self)
{
    PAINTSPLASH_FUNC(0x026F9024, void, self);
    self->mField0xC = 0u;
}

VERIFY(0x026F9024, clearField0xC_026F9024);
