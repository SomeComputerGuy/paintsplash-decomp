#include "paintsplash.h"

struct Object025B92B4 {
    u8 _pad0x73C[0x73C];
    be<u32> mField0x73C;
};

PAINTSPLASH_OFFSET(Object025B92B4, mField0x73C, 0x73C);

static u32 field0x73CEquals3_025B92B4(Object025B92B4* self)
{
    PAINTSPLASH_FUNC(0x025B92B4, u32, self);
    return (self->mField0x73C ^ 3u) == 0u ? 1u : 0u;
}

VERIFY(0x025B92B4, field0x73CEquals3_025B92B4);
