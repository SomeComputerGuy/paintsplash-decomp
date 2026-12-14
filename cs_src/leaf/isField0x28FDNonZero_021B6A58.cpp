#include "paintsplash.h"

struct BoolField021B6A58 {
    u8 _pad0x28FD[0x28FD];
    be<s8> mField0x28FD;
};

PAINTSPLASH_OFFSET(BoolField021B6A58, mField0x28FD, 0x28FD);

static u32 isField0x28FDNonZero_021B6A58(BoolField021B6A58* self)
{
    PAINTSPLASH_FUNC(0x021B6A58, u32, self);
    return self->mField0x28FD != 0 ? 1u : 0u;
}

VERIFY(0x021B6A58, isField0x28FDNonZero_021B6A58);
