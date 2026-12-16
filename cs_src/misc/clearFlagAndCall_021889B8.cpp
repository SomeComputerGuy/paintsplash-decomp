#include "paintsplash.h"

struct Sub021889B8 {
    u8 mData[4];
};

struct Self021889B8 {
    u8 _pad0x288[0x288];
    Sub021889B8 mSub0x288;
    u8 _pad0x28C[0x1CA8];
    be<u32> mField0x1F34;
};

PAINTSPLASH_OFFSET(Self021889B8, mSub0x288, 0x288);
PAINTSPLASH_OFFSET(Self021889B8, mField0x1F34, 0x1F34);

static void clearFlagAndCall_021889B8(Self021889B8* self)
{
    PAINTSPLASH_FUNC(0x021889B8, void, self);
    gabi::call<void>(0x02631F64, &self->mSub0x288, 0x1001EE98u, 0u, 0u, 0u);
    self->mField0x1F34 = (u32)self->mField0x1F34 & 0xFFFFDFFFu;
}

VERIFY(0x021889B8, clearFlagAndCall_021889B8);
