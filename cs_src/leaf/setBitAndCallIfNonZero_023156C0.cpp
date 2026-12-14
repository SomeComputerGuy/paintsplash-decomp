#include "paintsplash.h"

struct Object023156C0 {
    u8 _pad0x103C[0x103C];
    be<u32> mMask0x103C;
};

PAINTSPLASH_OFFSET(Object023156C0, mMask0x103C, 0x103C);

static void setBitAndCallIfNonZero_023156C0(Object023156C0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023156C0, void, self, index);
    u32 mask = (index & 0x20u) ? 0u : (1u << (index & 31u));
    u32 value = self->mMask0x103C | mask;
    self->mMask0x103C = value;
    if (!value) return;
    gabi::call<void>(0x02267514, self, 2u);
}

VERIFY(0x023156C0, setBitAndCallIfNonZero_023156C0);
