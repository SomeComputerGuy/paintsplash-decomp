#include "paintsplash.h"

struct Object023E08E4 {
    u8 _pad0x48B8C4[0x48B8C4];
    be<u32> mField0x48B8C4;
};

PAINTSPLASH_OFFSET(Object023E08E4, mField0x48B8C4, 0x48B8C4);

static void call023CA314WithField_023E08E4(Object023E08E4* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023E08E4, void, self, arg4);
    u32 field = self->mField0x48B8C4;
    gabi::call<void>(0x023CA314, field, 1u, arg4);
}

VERIFY(0x023E08E4, call023CA314WithField_023E08E4);
