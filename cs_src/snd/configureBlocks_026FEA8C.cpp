#include "paintsplash.h"

struct StreamPlayback026FEA8C {
    u8 _pad0x0[0x1A0];
    be<u32> mPool0x1A0;
    be<u32> mBlockCount0x1A4;
    be<u32> mReadBlock0x1A8;
    be<u32> mWriteBlock0x1AC;
    be<u32> mCompletedBlock0x1B0;
    u8 _pad0x1B4[0x1E8 - 0x1B4];
    be<u32> mBlockPayloadBytes0x1E8;
};

PAINTSPLASH_OFFSET(StreamPlayback026FEA8C, mPool0x1A0, 0x1A0);
PAINTSPLASH_OFFSET(StreamPlayback026FEA8C, mBlockCount0x1A4, 0x1A4);
PAINTSPLASH_OFFSET(StreamPlayback026FEA8C, mReadBlock0x1A8, 0x1A8);
PAINTSPLASH_OFFSET(StreamPlayback026FEA8C, mWriteBlock0x1AC, 0x1AC);
PAINTSPLASH_OFFSET(StreamPlayback026FEA8C, mCompletedBlock0x1B0, 0x1B0);
PAINTSPLASH_OFFSET(StreamPlayback026FEA8C, mBlockPayloadBytes0x1E8, 0x1E8);

static u32 configureBlocks_026FEA8C(StreamPlayback026FEA8C* self)
{
    PAINTSPLASH_FUNC(0x026FEA8C, u32, self);
    if (self->mBlockPayloadBytes0x1E8 > 0x2000)
        return 0;
    u32 count = *gabi::at<be<u32>>(self->mPool0x1A0 + 8) / (self->mBlockPayloadBytes0x1E8 + 0x900);
    if (count < 4) {
        self->mBlockCount0x1A4 = count;
        return 0;
    }
    if (count > 32)
        count = 32;
    self->mBlockCount0x1A4 = count, self->mReadBlock0x1A8 = 0, self->mCompletedBlock0x1B0 = 0, self->mWriteBlock0x1AC = 0;
    return 1;
}

VERIFY(0x026FEA8C, configureBlocks_026FEA8C);
