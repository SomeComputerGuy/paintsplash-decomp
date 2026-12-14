#include "paintsplash.h"

struct Owner024114A0 {
    u8 _pad0x37C[0x37C];
    be<u8> mField0x37C;
};

PAINTSPLASH_OFFSET(Owner024114A0, mField0x37C, 0x37C);

static void setField0x37C_024114A0(Owner024114A0* self)
{
    PAINTSPLASH_FUNC(0x024114A0, void, self);
    self->mField0x37C = 1;
}

VERIFY(0x024114A0, setField0x37C_024114A0);
