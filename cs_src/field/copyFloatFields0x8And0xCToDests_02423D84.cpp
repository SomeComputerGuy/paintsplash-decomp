#include "paintsplash.h"

struct Source02423D84 {
    u8 _pad0x8[0x8];
    be<f32> mField0x8;
    be<f32> mField0xC;
};

struct Dest02423D84 {
    be<f32> mField0x0;
};

PAINTSPLASH_OFFSET(Source02423D84, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Source02423D84, mField0xC, 0xC);

static void copyFloatFields0x8And0xCToDests_02423D84(Source02423D84* source, Dest02423D84* firstDest, Dest02423D84* secondDest)
{
    PAINTSPLASH_FUNC(0x02423D84, void, source, firstDest, secondDest);
    firstDest->mField0x0 = source->mField0x8;
    secondDest->mField0x0 = source->mField0xC;
}

VERIFY(0x02423D84, copyFloatFields0x8And0xCToDests_02423D84);
