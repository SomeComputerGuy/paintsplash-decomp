#include "paintsplash.h"

struct Obj026F9038 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj026F9038, mField0x10, 0x10);

static void clearField0x10_026F9038(Obj026F9038* self)
{
    PAINTSPLASH_FUNC(0x026F9038, void, self);
    self->mField0x10 = 0u;
}

VERIFY(0x026F9038, clearField0x10_026F9038);
