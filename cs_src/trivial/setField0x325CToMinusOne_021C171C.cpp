#include "paintsplash.h"

struct FieldHolder021C171C {
    u8 _pad0x325C[0x325C];
    be<u32> mField0x325C;
};

PAINTSPLASH_OFFSET(FieldHolder021C171C, mField0x325C, 0x325C);

static void setField0x325CToMinusOne_021C171C(FieldHolder021C171C* self)
{
    PAINTSPLASH_FUNC(0x021C171C, void, self);
    self->mField0x325C = 0xFFFFFFFFu;
}

VERIFY(0x021C171C, setField0x325CToMinusOne_021C171C);
