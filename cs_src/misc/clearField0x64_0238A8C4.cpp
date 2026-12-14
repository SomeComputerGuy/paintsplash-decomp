#include "paintsplash.h"

struct Object0238A8C4 {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Object0238A8C4, mField0x64, 0x64);

static void clearField0x64_0238A8C4(Object0238A8C4* self)
{
    PAINTSPLASH_FUNC(0x0238A8C4, void, self);
    self->mField0x64 = 0;
}

VERIFY(0x0238A8C4, clearField0x64_0238A8C4);
