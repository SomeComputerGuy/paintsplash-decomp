#include "paintsplash.h"

struct Object026D6E10 {
    u8 _pad0x400[0x400];
    be<u32> mField0x400;
};

PAINTSPLASH_OFFSET(Object026D6E10, mField0x400, 0x400);

static void clearField0x400_026D6E10(Object026D6E10* self)
{
    PAINTSPLASH_FUNC(0x026D6E10, void, self);
    self->mField0x400 = 0;
}

VERIFY(0x026D6E10, clearField0x400_026D6E10);
