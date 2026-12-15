#include "paintsplash.h"

struct Object0225E658 {
    u8 _pad0x94C[0x94C];
    be<u32> mField0x94C;
};

PAINTSPLASH_OFFSET(Object0225E658, mField0x94C, 0x94C);

static void call0224B630WithZeroStoreResult0x94C_0225E658(Object0225E658* self)
{
    PAINTSPLASH_FUNC(0x0225E658, void, self);
    self->mField0x94C = gabi::call<u32>(0x0224B630, 0u);
}

VERIFY(0x0225E658, call0224B630WithZeroStoreResult0x94C_0225E658);
