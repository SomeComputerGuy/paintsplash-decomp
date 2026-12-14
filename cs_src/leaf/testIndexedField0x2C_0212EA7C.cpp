#include "paintsplash.h"

struct Container0212EA7C {
    u8 _opaque;
};

struct Elem0212EA7C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Elem0212EA7C, mField0x2C, 0x2C);

static u32 testIndexedField0x2C_0212EA7C(Container0212EA7C* self, u32 index, u32 mask)
{
    PAINTSPLASH_FUNC(0x0212EA7C, u32, self, index, mask);
    u32 offset = (index << 2) & 0xFFFFFFFCu;
    u32 value = gabi::at<Elem0212EA7C>(gabi::ea(self) + offset)->mField0x2C;
    return (value & mask) != 0u ? 1u : 0u;
}

VERIFY(0x0212EA7C, testIndexedField0x2C_0212EA7C);
