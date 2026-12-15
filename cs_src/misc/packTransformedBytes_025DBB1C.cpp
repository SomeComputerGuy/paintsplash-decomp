#include "paintsplash.h"

struct Bytes025DBB1C {
    be<u8> mBytes[4];
};

static u32 packTransformedBytes_025DBB1C(Bytes025DBB1C* self)
{
    PAINTSPLASH_FUNC(0x025DBB1C, u32, self);
    u32 first = gabi::call<u32>(0x025DBA30, (u32)self->mBytes[0]) & 0xFFu;
    u32 second = gabi::call<u32>(0x025DBA30, (u32)self->mBytes[1]) & 0xFFu;
    u32 third = gabi::call<u32>(0x025DBA30, (u32)self->mBytes[2]) & 0xFFu;
    u32 fourth = (u32)self->mBytes[3];
    return (first << 24) | (second << 16) | (third << 8) | fourth;
}

VERIFY(0x025DBB1C, packTransformedBytes_025DBB1C);
