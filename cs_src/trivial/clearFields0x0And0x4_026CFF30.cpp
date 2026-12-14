#include "paintsplash.h"

struct Obj026CFF30 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj026CFF30, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj026CFF30, mField0x4, 0x4);

static void clearFields0x0And0x4_026CFF30(Obj026CFF30* self)
{
    PAINTSPLASH_FUNC(0x026CFF30, void, self);
    self->mField0x4 = 0u; self->mField0x0 = 0u;
}

VERIFY(0x026CFF30, clearFields0x0And0x4_026CFF30);
