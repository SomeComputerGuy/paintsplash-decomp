#include "paintsplash.h"

PAINTSPLASH_OPAQUE(NestedObject021C7688);

struct Object021C7688 {
    u8 _pad0x9C[0x9C];
    gptr<NestedObject021C7688> mNested0x9C;
};

PAINTSPLASH_OFFSET(Object021C7688, mNested0x9C, 0x9C);

static u32 testNestedField0xBC_021C7688(Object021C7688* self, u32 arg1)
{
    PAINTSPLASH_FUNC(0x021C7688, u32, self, arg1);
    NestedObject021C7688* nested = self->mNested0x9C.get();
    if (nested == nullptr) return 0u;
    return gabi::call<u32>(0x0235844C, nested, arg1);
}

VERIFY(0x021C7688, testNestedField0xBC_021C7688);
