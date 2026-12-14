#include "paintsplash.h"

PAINTSPLASH_OPAQUE(NestedObject021C7658);

struct Object021C7658 {
    u8 _pad0x9C[0x9C];
    gptr<NestedObject021C7658> mNested0x9C;
};

PAINTSPLASH_OFFSET(Object021C7658, mNested0x9C, 0x9C);

static u32 getNestedByte0x55_021C7658(Object021C7658* self, u32 arg1)
{
    PAINTSPLASH_FUNC(0x021C7658, u32, self, arg1);
    NestedObject021C7658* nested = self->mNested0x9C.get();
    if (nested == nullptr) return 0u;
    return gabi::call<u32>(0x02358510, nested, arg1);
}

VERIFY(0x021C7658, getNestedByte0x55_021C7658);
