#include "paintsplash.h"

struct Self025E69B8 {
    u8 _pad0xAC[0xAC];
    be<u32> mMode0xAC;
};

PAINTSPLASH_OFFSET(Self025E69B8, mMode0xAC, 0xAC);

static u32 isRecognizedMode_025E69B8(Self025E69B8* self)
{
    PAINTSPLASH_FUNC(0x025E69B8, u32, self);
    u32 mode = self->mMode0xAC;
    return (mode == 1u || mode == 2u || mode == 3u || mode == 4u || mode == 34u || mode == 35u) ? 1u : 0u;
}

VERIFY(0x025E69B8, isRecognizedMode_025E69B8);
