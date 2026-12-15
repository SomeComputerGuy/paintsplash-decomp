#include "paintsplash.h"

struct Self0226A788 {
    be<u32> mWords[8];
};

struct Temp0226A788 {
    be<u32> mWords[13];
};

PAINTSPLASH_SIZE(Self0226A788, 0x20);
PAINTSPLASH_SIZE(Temp0226A788, 0x34);

static const u32 kSourceIndex0226A788[8] = {5, 6, 7, 0, 9, 10, 11, 12};

static u32 init0226A788(Self0226A788* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x0226A788, u32, self, arg2, arg3);
    gabi::FrameLocal<Temp0226A788> temp(0x14);
    u32 result = gabi::call<u32>(0x021DB3F0u, temp.a + 0x14u, arg2, arg3);
    for (u32 i = 0; i < sizeof(self->mWords) / sizeof(self->mWords[0]); ++i) self->mWords[i] = temp->mWords[kSourceIndex0226A788[i]];
    return result;
}

VERIFY(0x0226A788, init0226A788);
