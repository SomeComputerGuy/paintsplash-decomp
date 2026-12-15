#include "paintsplash.h"

struct Nested020A77A4 {
    u8 _pad0x9C[0x9C];
    be<u32> mField0x9C;
    u8 _pad0xA0[4];
    be<u32> mField0xA4;
    u8 _pad0xA8[8];
    be<u32> mField0xB0;
    u8 _pad0xB4[8];
    be<u32> mField0xBC;
};

struct Owner020A77A4 {
    u8 _pad0x4[4];
    gptr<Nested020A77A4> mNested0x4;
};

PAINTSPLASH_OFFSET(Nested020A77A4, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(Nested020A77A4, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(Nested020A77A4, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Nested020A77A4, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(Owner020A77A4, mNested0x4, 4);

static u32 checkNestedFlags_020A77A4(Owner020A77A4* self)
{
    PAINTSPLASH_FUNC(0x020A77A4, u32, self);
    if (gabi::call<u32>(0x020A71DC, self) != 0u) return 1u;
    Nested020A77A4* nested = self->mNested0x4.get();
    if ((nested->mField0x9C & 8u) != 0u) return 1u;
    if (gabi::call<u32>(0x020A76FC, self) == 0u) return 0u;
    if (nested->mField0xB0 == 0u && nested->mField0xA4 == 0u) return 0u;
    return nested->mField0xBC != 0u ? 1u : 0u;
}

VERIFY(0x020A77A4, checkNestedFlags_020A77A4);
