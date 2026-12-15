#include "paintsplash.h"

struct Object0204C964 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object0204C964, mField0x34, 0x34);

static void storeField0x34AndCallChain_0204C964(Object0204C964* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0204C964, void, self, value);
    self->mField0x34 = value;
    gabi::call<void>(0x0204BCBCu, self);
    gabi::call<void>(0x0204BF70u, self);
    gabi::call<void>(0x0204C12Cu, self);
    gabi::call<void>(0x0204C1E8u, self);
}

VERIFY(0x0204C964, storeField0x34AndCallChain_0204C964);
