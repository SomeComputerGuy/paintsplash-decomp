#include "paintsplash.h"

struct ModeHolder02709094 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(ModeHolder02709094, mField0x30, 0x30);

static u32 hasSupportedMode02709094(const ModeHolder02709094* self)
{
    PAINTSPLASH_FUNC(0x02709094, u32, self);
    u32 mode = self->mField0x30; if (mode == 7u) return 1u; if (mode == 11u) return 1u; if (mode == 13u) return 1u; if (mode == 15u) return 1u;
    return 0u;
}

VERIFY(0x02709094, hasSupportedMode02709094);
