#include "paintsplash.h"

struct SoundBlockLocationCS {
    be<u16> mKind;
    u8 _pad0x02[2];
    be<u32> mOffset;
    u8 _pad0x08[4];
};

struct SoundResourceDirectoryCS {
    u8 _pad0x10[0x10];
    be<u16> mBlockCount;
    u8 _pad0x12[2];
    SoundBlockLocationCS mBlocks[1];
};

PAINTSPLASH_OFFSET(SoundResourceDirectoryCS, mBlockCount, 0x10);
PAINTSPLASH_OFFSET(SoundResourceDirectoryCS, mBlocks, 0x14);
PAINTSPLASH_OFFSET(SoundBlockLocationCS, mOffset, 0x04);
PAINTSPLASH_SIZE(SoundBlockLocationCS, 0x0C);

static u32 auxiliaryWaveAdditionalBlock_026D34C4(SoundResourceDirectoryCS* self)
{
    PAINTSPLASH_FUNC(0x026D34C4, u32, self);
    u32 remaining = self->mBlockCount; SoundBlockLocationCS* block = self->mBlocks;
    while (remaining != 0u) {
        if (block->mKind == 0x7802u) {
            u32 offset = block->mOffset;
            if (offset == 0u) return 0u;
            return gabi::ea(self) + offset;
        }
        ++block; --remaining;
    }
    return 0u;
}

VERIFY(0x026D34C4, auxiliaryWaveAdditionalBlock_026D34C4);
