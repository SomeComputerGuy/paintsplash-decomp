#include "paintsplash.h"

struct Inner023339D4 {
    be<u32> mField0x0;
};

struct Inner2_023339D4 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Inner2_023339D4, mField0x18, 0x18);

static void configureObject_023339D4(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x023339D4, void, self, arg);
    gabi::call<void>(0x02326C40, self, 0x10038478u, arg);
    Inner023339D4* first = gabi::call<Inner023339D4*>(0x023205F4, self);
    first->mField0x0 = 0u;
    Inner023339D4* second = gabi::call<Inner023339D4*>(0x0231B2BC, self);
    second->mField0x0 |= 0x80u;
    Inner2_023339D4* third = gabi::call<Inner2_023339D4*>(0x0225B5D8, self);
    third->mField0x18 |= 0x10000u;
}

VERIFY(0x023339D4, configureObject_023339D4);
