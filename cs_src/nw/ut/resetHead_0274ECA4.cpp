#include "paintsplash.h"

struct FrameHeap0274ECA4 {
    u8 _pad0x0C[0x0C];
    be<u32> mBegin;
    u8 _pad0x28[0x18];
    be<u32> mHead;
    u8 _pad0x2C[0x04];
    be<u32> mCheckpoint;
};

PAINTSPLASH_OFFSET(FrameHeap0274ECA4, mBegin, 0x0C);
PAINTSPLASH_OFFSET(FrameHeap0274ECA4, mHead, 0x28);
PAINTSPLASH_OFFSET(FrameHeap0274ECA4, mCheckpoint, 0x30);

static void resetHead_0274ECA4(FrameHeap0274ECA4* self)
{
    PAINTSPLASH_FUNC(0x0274ECA4, void, self);
    u32 begin = self->mBegin; u32 head = self->mHead;
    gabi::call<void>(0x0274F130u, self, begin, head - begin);
    self->mCheckpoint = 0; self->mHead = self->mBegin;
}

VERIFY(0x0274ECA4, resetHead_0274ECA4);
