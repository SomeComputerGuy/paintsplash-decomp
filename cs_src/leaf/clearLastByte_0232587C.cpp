#include "paintsplash.h"

struct Object0232587C {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object0232587C, mField0x0, 0);
PAINTSPLASH_OFFSET(Object0232587C, mField0x8, 0x8);

static void clearLastByte_0232587C(Object0232587C* self)
{
    PAINTSPLASH_FUNC(0x0232587C, void, self);
    u32 end = self->mField0x0 + self->mField0x8;
    gabi::store<u8>(end - 1u, 0);
}

VERIFY(0x0232587C, clearLastByte_0232587C);
