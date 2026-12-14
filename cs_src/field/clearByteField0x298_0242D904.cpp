#include "paintsplash.h"

struct Owner0242D904 {
    u8 _pad0x298[0x298];
    be<u8> mField0x298;
};

PAINTSPLASH_OFFSET(Owner0242D904, mField0x298, 0x298);

static void clearByteField0x298_0242D904(Owner0242D904* self)
{
    PAINTSPLASH_FUNC(0x0242D904, void, self);
    self->mField0x298 = 0;
}

VERIFY(0x0242D904, clearByteField0x298_0242D904);
