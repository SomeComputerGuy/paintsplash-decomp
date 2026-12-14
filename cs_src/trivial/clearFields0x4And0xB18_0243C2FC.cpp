#include "paintsplash.h"

struct Object0243C2FC {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0xB10[0xB10];
    be<u32> mField0xB18;
};

PAINTSPLASH_OFFSET(Object0243C2FC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object0243C2FC, mField0xB18, 0xB18);

static u32 clearFields0x4And0xB18_0243C2FC(Object0243C2FC* self)
{
    PAINTSPLASH_FUNC(0x0243C2FC, u32, self);
    self->mField0x4 = self->mField0xB18 = 0u;
    return 0u;
}

VERIFY(0x0243C2FC, clearFields0x4And0xB18_0243C2FC);
