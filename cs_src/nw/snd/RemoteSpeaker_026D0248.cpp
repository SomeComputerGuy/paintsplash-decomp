#include "paintsplash.h"

struct RemoteCaptureFrame026D0248 {
    be<u32> mWords[50];
};

struct RemoteCaptureRing026D0248 {
    u8 _pad0x8[8];
    RemoteCaptureFrame026D0248 mFrames[32];
    u8 _pad0x1908[4];
    be<u32> mWriteIndex;
};

PAINTSPLASH_OFFSET(RemoteCaptureRing026D0248, mFrames, 0x8);
PAINTSPLASH_OFFSET(RemoteCaptureRing026D0248, mWriteIndex, 0x190C);

static void push026D0248(RemoteCaptureRing026D0248* self, const RemoteCaptureFrame026D0248* source)
{
    PAINTSPLASH_FUNC(0x026D0248, void, self, source);
    u32 index = self->mWriteIndex;
    RemoteCaptureFrame026D0248* target = gabi::at<RemoteCaptureFrame026D0248>(gabi::ea(self) + 8u + index * 0xC8u);
    for (u32 i = 0; i < 50; ++i) {
        target->mWords[i] = source->mWords[i];
    }
    u32 next = (u32)self->mWriteIndex + 1u;
    if ((s32)next >= 32) {
        next = 0;
    }
    self->mWriteIndex = next;
}

VERIFY(0x026D0248, push026D0248);
