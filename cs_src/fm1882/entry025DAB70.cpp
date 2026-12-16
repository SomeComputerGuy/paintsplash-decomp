#include "paintsplash.h"

struct Node025DAB70 {
    u8 _pad0x0[0x2C];
    be<u32> mField0x2C;
    be<u32> mField0x30;
    u8 _pad0x34[0x28];
    be<u32> mField0x5C;
    u8 _pad0x60[0x18];
    be<u8> mField0x78;
};

PAINTSPLASH_OFFSET(Node025DAB70, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Node025DAB70, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Node025DAB70, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Node025DAB70, mField0x78, 0x78);

static u32 decomp025DAB70(Node025DAB70* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x025DAB70, u32, self, arg4);
    if (gabi::call<u32>(0x025D8B7C, self) != 0)
        return 0;
    if ((u32)self->mField0x5C != arg4)
        return 0;
    f32 a = gabi::load<f32>((u32)self->mField0x2C + 0x168), b = gabi::load<f32>(0x10088750);
    if (!(a < b)) {
        if (self->mField0x78 != 0)
            return 0;
        return 1;
    }
    if (gabi::call<u32>(0x025D9E8C, self) != 0)
        return 1;
    if (gabi::call<u32>(0x025DA3DC, self) != 0)
        return 1;
    u32 mutex1 = gabi::call<u32>(0x026D5C78) + 0x928;
    gabi::call<void>(0xC0004708, mutex1);
    u32 field30 = (u32)self->mField0x30, mutex2 = gabi::call<u32>(0x026D5C78) + 0x928;
    gabi::call<void>(0xC00047B0, mutex2);
    return field30 != 0 ? 1u : 0u;
}

VERIFY(0x025DAB70, decomp025DAB70);
