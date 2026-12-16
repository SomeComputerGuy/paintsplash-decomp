#include "paintsplash.h"

struct Dest02289338 {
    be<u8> mField0x0;
    be<u8> mField0x1;
    be<u8> mField0x2;
    u8 _pad0x3[0x1];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
};

PAINTSPLASH_OFFSET(Dest02289338, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Dest02289338, mField0x1, 0x1);
PAINTSPLASH_OFFSET(Dest02289338, mField0x2, 0x2);
PAINTSPLASH_OFFSET(Dest02289338, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Dest02289338, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Dest02289338, mField0xC, 0xC);

static void negateVector02289338(u32 unusedArg, u32 objectAddr, u32 linkedAddr, Dest02289338* dest)
{
    PAINTSPLASH_FUNC(0x02289338, void, unusedArg, objectAddr, linkedAddr, dest);
    if (dest->mField0x2 == 0) {
        u32 result = gabi::call<u32>(0x02288B8C, linkedAddr, objectAddr + 4u);
        dest->mField0x1 = (u8)result, dest->mField0x0 = 1;
        return;
    }
    u32 result = gabi::call<u32>(0x02288B28, linkedAddr, objectAddr + 4u, reinterpret_cast<u8*>(dest) + 4);
    f32 value8 = dest->mField0x8; f32 value4 = dest->mField0x4; f32 valueC = dest->mField0xC; dest->mField0x1 = (u8)result;
    dest->mField0x8 = -value8, dest->mField0x0 = 1, dest->mField0x4 = -value4, dest->mField0xC = -valueC;
}

VERIFY(0x02289338, negateVector02289338);
