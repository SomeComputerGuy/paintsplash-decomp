#include "paintsplash.h"

struct StreamBlockState_026F0034 {
    be<u32> mState;
    u8 _pad0x4[0x1C];
};

PAINTSPLASH_SIZE(StreamBlockState_026F0034, 0x20);

struct StreamPlaybackState_026F0034 {
    u8 _pad0x1A4[0x1A4];
    be<s32> mBlockCount;
    u8 _pad0x4C4[0x4C4 - 0x1A8];
    StreamBlockState_026F0034 mBlocks[1];
};

PAINTSPLASH_OFFSET(StreamPlaybackState_026F0034, mBlockCount, 0x1A4);
PAINTSPLASH_OFFSET(StreamPlaybackState_026F0034, mBlocks, 0x4C4);

static u32 allBlocksIdle_026F0034(StreamPlaybackState_026F0034* self)
{
    PAINTSPLASH_FUNC(0x026F0034, u32, self);
    u32 count = (u32)self->mBlockCount;
    for (u32 index = 0; index < count; ++index) {
        u32 state = self->mBlocks[index].mState;
        if (state >= 1u && state <= 2u) return 0u;
    }
    return 1u;
}

VERIFY(0x026F0034, allBlocksIdle_026F0034);
