#include "paintsplash.h"

struct BitStruct020A6E9C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

static void copyBitfields_020A6E9C(BitStruct020A6E9C* self, const BitStruct020A6E9C* other)
{
    PAINTSPLASH_FUNC(0x020A6E9C, void, self, other);
    u32 packed = gabi::load<u32>(gabi::ea(self) + 0xCu);
    gabi::store<u32>(gabi::ea(self), gabi::load<u32>(gabi::ea(other)));
    packed = (packed & 0x7FFFFFFFu) | (gabi::load<u32>(gabi::ea(other) + 0xCu) & 0x80000000u);
    gabi::store<u32>(gabi::ea(self) + 0xCu, packed);
    gabi::store<u32>(gabi::ea(self) + 4u, gabi::load<u32>(gabi::ea(other) + 4u));
    packed = (packed & 0x87FFFFFFu) | (gabi::load<u32>(gabi::ea(other) + 0xCu) & 0x78000000u);
    gabi::store<u32>(gabi::ea(self) + 0xCu, packed);
    gabi::store<u32>(gabi::ea(self) + 8u, gabi::load<u32>(gabi::ea(other) + 8u));
    packed = (packed & 0xFBFFFFFFu) | (gabi::load<u32>(gabi::ea(other) + 0xCu) & 0x04000000u);
    gabi::store<u32>(gabi::ea(self) + 0xCu, packed);
}

VERIFY(0x020A6E9C, copyBitfields_020A6E9C);
