#include "paintsplash.h"

struct Object023DE7E0 {
    u8 _opaque;
};

static u32 callAndClearFields_023DE7E0(Object023DE7E0* self)
{
    PAINTSPLASH_FUNC(0x023DE7E0, u32, self);
    u32 base = gabi::ea(self) + 0x490000u - 0x579Cu;
    u32 result;
    result = gabi::call<u32>(0x023DE73C, self);
    gabi::store<u32>(base, 0u);
    gabi::store<u32>(base + 8u, 0u);
    gabi::store<u8>(base + 0xBC8u, 0u);
    gabi::store<u32>(base + 4u, 0u);
    gabi::store<u8>(base + 0xBB0u, 0u);
    return result;
}

VERIFY(0x023DE7E0, callAndClearFields_023DE7E0);
