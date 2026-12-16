#include "paintsplash.h"

struct Self026B90CC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self026B90CC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self026B90CC, mField0x4, 0x4);

static void initFieldsAndCallSetups_026B90CC(Self026B90CC* self)
{
    PAINTSPLASH_FUNC(0x026B90CC, void, self);
    self->mField0x0 = 0u, self->mField0x4 = 0u;
    gabi::call<void>(0x0274DF3C, reinterpret_cast<u8*>(self) + 0x8u, 0x8u);
    gabi::call<void>(0x0274DF3C, reinterpret_cast<u8*>(self) + 0x48u, 0x1u);
    gabi::call<void>(0x0274DF3C, reinterpret_cast<u8*>(self) + 0x28u, 0x8u);
    gabi::call<void>(0x0274DF3C, reinterpret_cast<u8*>(self) + 0x4Cu, 0x1u);
}

VERIFY(0x026B90CC, initFieldsAndCallSetups_026B90CC);
