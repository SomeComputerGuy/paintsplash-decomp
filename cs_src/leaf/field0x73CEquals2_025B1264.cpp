#include "paintsplash.h"

struct Object025B1264 {
    u8 _pad0x73C[0x73C];
    be<u32> mField0x73C;
};

PAINTSPLASH_OFFSET(Object025B1264, mField0x73C, 0x73C);

static u32 field0x73CEquals2_025B1264(Object025B1264* self)
{
    PAINTSPLASH_FUNC(0x025B1264, u32, self);
    return (self->mField0x73C ^ 2u) == 0u ? 1u : 0u;
}

VERIFY(0x025B1264, field0x73CEquals2_025B1264);
