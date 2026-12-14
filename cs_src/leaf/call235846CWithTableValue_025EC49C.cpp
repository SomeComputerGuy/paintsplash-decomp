#include "paintsplash.h"

struct Inner025EC49C {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct Object025EC49C {
    u8 _pad0x8[8];
    gptr<Inner025EC49C> mInner;
    u8 _pad0xAC[0xA0];
    be<u32> mIndex0xAC;
};

PAINTSPLASH_OFFSET(Inner025EC49C, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object025EC49C, mInner, 0x8);
PAINTSPLASH_OFFSET(Object025EC49C, mIndex0xAC, 0xAC);

static u32 call235846CWithTableValue_025EC49C(Object025EC49C* self)
{
    PAINTSPLASH_FUNC(0x025EC49C, u32, self);
    Inner025EC49C* inner = self->mInner;
    if (inner == nullptr) return gabi::ea(self); const u32 value = gabi::load<u32>(0x1008AB20u + self->mIndex0xAC.get() * 0x30u);
    return gabi::call<u32>(0x0235846C, inner->mField0x78.get(), 0u, value, 0u);
}

VERIFY(0x025EC49C, call235846CWithTableValue_025EC49C);
