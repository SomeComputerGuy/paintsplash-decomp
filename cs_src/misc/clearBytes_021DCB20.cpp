#include "paintsplash.h"

struct ByteBlock021DCB20 {
    be<u8> mBytes[0x40];
};

static void clearBytes_021DCB20(ByteBlock021DCB20* self)
{
    PAINTSPLASH_FUNC(0x021DCB20, void, self);
    for (u32 i = 0; i < 0x40; i++) self->mBytes[i] = 0;
}

VERIFY(0x021DCB20, clearBytes_021DCB20);
