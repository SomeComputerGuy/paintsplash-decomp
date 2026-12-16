#include "paintsplash.h"

struct Level3_02392364 {
    u8 _pad0xEC[0xEC];
    be<u32> mContextState0xEC;
};

struct Level2_02392364 {
    u8 _pad0x174[0x174];
    gptr<Level3_02392364> mLevel3_0x174;
};

struct Level1_02392364 {
    u8 _pad0x14C[0x14C];
    gptr<Level2_02392364> mLevel2_0x14C;
};

PAINTSPLASH_OFFSET(Level3_02392364, mContextState0xEC, 0xEC);
PAINTSPLASH_OFFSET(Level2_02392364, mLevel3_0x174, 0x174);
PAINTSPLASH_OFFSET(Level1_02392364, mLevel2_0x14C, 0x14C);

static u32 setContextStateAndAlphaTest_02392364(Level1_02392364* self)
{
    PAINTSPLASH_FUNC(0x02392364, u32, self);
    u32 contextState = self->mLevel2_0x14C->mLevel3_0x174->mContextState0xEC;
    gabi::call<void>(0xC0005000u, contextState);
    return gabi::call<u32>(0x02392350);
}

VERIFY(0x02392364, setContextStateAndAlphaTest_02392364);
