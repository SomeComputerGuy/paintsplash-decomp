#include "paintsplash.h"

PAINTSPLASH_OPAQUE(NestedObject021C7670);

struct Object021C7670 {
    u8 _pad0x9C[0x9C];
    gptr<NestedObject021C7670> mNested0x9C;
};

PAINTSPLASH_OFFSET(Object021C7670, mNested0x9C, 0x9C);

static u32 getNestedByte0x56_021C7670(Object021C7670* self, u32 arg1)
{
    PAINTSPLASH_FUNC(0x021C7670, u32, self, arg1);
    NestedObject021C7670* nested = self->mNested0x9C.get();
    if (nested == nullptr) return 0u;
    return gabi::call<u32>(0x02358524, nested, arg1);
}

VERIFY(0x021C7670, getNestedByte0x56_021C7670);
