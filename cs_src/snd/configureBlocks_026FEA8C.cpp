#include "paintsplash.h"
#include "Class_026FEA8C.h"

static u32 configureBlocks_026FEA8C(Class_026FEA8C* self)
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
