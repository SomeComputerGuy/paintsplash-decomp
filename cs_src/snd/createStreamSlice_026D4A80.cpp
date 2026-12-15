#include "paintsplash.h"

struct StreamSource026D4A80 {
    u8 _pad0x314[0x314];
    u8 _pad0x3A4[0x3A4 - 0x314];
    be<u8> mOpen;
};

PAINTSPLASH_OFFSET(StreamSource026D4A80, mOpen, 0x3A4);

static u32 createStreamSlice_026D4A80(StreamSource026D4A80* self, u32 storage, u32 size, u32 offset, u32 length)
{
    PAINTSPLASH_FUNC(0x026D4A80, u32, self, storage, size, offset, length);
    if (self->mOpen == 0 || size < 0x98u)
        return 0;
    if (storage != 0)
        return gabi::call<u32>(0x026D49D8, storage, gabi::ea(self) + 0x314, offset, length);
    return 0;
}

VERIFY(0x026D4A80, createStreamSlice_026D4A80);
