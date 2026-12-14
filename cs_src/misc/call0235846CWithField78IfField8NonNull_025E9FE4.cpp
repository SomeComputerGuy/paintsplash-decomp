#include "paintsplash.h"

struct Inner025E9FE4 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct Object025E9FE4 {
    u8 _pad0x8[0x8];
    gptr<Inner025E9FE4> mField0x8;
};

PAINTSPLASH_OFFSET(Inner025E9FE4, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object025E9FE4, mField0x8, 0x8);

static u32 call0235846CWithField78IfField8NonNull_025E9FE4(Object025E9FE4* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025E9FE4, u32, self, argument);
    Inner025E9FE4* inner = self->mField0x8.get();
    if (inner == nullptr) return gabi::ea(self);
    return gabi::call<u32>(0x0235846C, inner->mField0x78.get(), 0u, argument, 1u);
}

VERIFY(0x025E9FE4, call0235846CWithField78IfField8NonNull_025E9FE4);
