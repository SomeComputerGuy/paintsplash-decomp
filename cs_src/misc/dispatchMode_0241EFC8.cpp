#include "paintsplash.h"

struct ModeState0241EFC8 {
    u8 _pad0x42C[0x42C];
    be<u8> mMode;
};

PAINTSPLASH_OFFSET(ModeState0241EFC8, mMode, 0x42C);

static u32 dispatchMode_0241EFC8(ModeState0241EFC8* self)
{
    PAINTSPLASH_FUNC(0x0241EFC8, u32, self);
    u32 mode = self->mMode != 0 ? 0x10045764u : 0x1004575Cu;
    return gabi::call<u32>(0x02631F64, gabi::ea(self) + 0x2C8u, mode, 0u, 0u, 0u);
}

VERIFY(0x0241EFC8, dispatchMode_0241EFC8);
