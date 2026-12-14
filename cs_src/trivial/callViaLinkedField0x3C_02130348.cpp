#include "paintsplash.h"

struct Linked02130348 {
    u8 _pad0x3C[0x3C];
    gfn mField0x3C;
};

struct Self02130348 {
    u8 _pad0x4[0x4];
    gptr<Linked02130348> mField0x4;
};

PAINTSPLASH_OFFSET(Linked02130348, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Self02130348, mField0x4, 0x4);

static void callViaLinkedField0x3C_02130348(Self02130348* self)
{
    PAINTSPLASH_FUNC(0x02130348, void, self);
    gabi::call_ptr<void>(self->mField0x4->mField0x3C.get(), self);
}

VERIFY(0x02130348, callViaLinkedField0x3C_02130348);
