#include "paintsplash.h"

struct Object023376EC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object023376EC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object023376EC, mField0x4, 0x4);

static u32 testObjectFlags_023376EC(u32 unused, Object023376EC* self)
{
    PAINTSPLASH_FUNC(0x023376EC, u32, unused, self);
    if (gabi::call<u32>(0x0231D05C, self) == 0) {
        return 0;
    }
    Object023376EC* first = gabi::call<Object023376EC*>(0x0231B2BC, self);
    if ((first->mField0x4.get() & 0x208Eu) != 0) {
        return 0;
    }
    Object023376EC* second = gabi::call<Object023376EC*>(0x0231B2BC, self);
    if ((second->mField0x0.get() & 0x066Eu) == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x023376EC, testObjectFlags_023376EC);
