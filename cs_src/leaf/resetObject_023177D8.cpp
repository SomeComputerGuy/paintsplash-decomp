#include "paintsplash.h"

struct Object023177D8 {
    u8 _pad0x1025[0x1025];
    be<u8> mField0x1025;
};

struct Sub023177D8 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Object023177D8, mField0x1025, 0x1025);

static void resetObject_023177D8(Object023177D8* self)
{
    PAINTSPLASH_FUNC(0x023177D8, void, self);
    Sub023177D8* sub = gabi::call<Sub023177D8*>(0x02265704, self);
    gabi::call<void>(0x021DF4B0, sub, 0u);
    gabi::call<void>(0x021DF530, sub, 0u);
    Sub023177D8* other = gabi::call<Sub023177D8*>(0x0226846C, self);
    gabi::call<void>(0x0224FDCC, other);
    self->mField0x1025 = 0u;
}

VERIFY(0x023177D8, resetObject_023177D8);
