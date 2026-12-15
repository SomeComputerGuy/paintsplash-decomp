#include "paintsplash.h"

struct FrameHeap0274EAF4 {
    u8 _pad0x28[0x28];
    be<u32> mHead;
    be<u32> mTail;
};

PAINTSPLASH_OFFSET(FrameHeap0274EAF4, mHead, 0x28);
PAINTSPLASH_OFFSET(FrameHeap0274EAF4, mTail, 0x2C);

static void* allocateHead_0274EAF4(FrameHeap0274EAF4* self, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x0274EAF4, void*, self, size, alignment);
    u32 mask = alignment - 1;
    u32 result = (self->mHead + mask) & ~mask;
    u32 next = result + size;
    if (next > self->mTail) return nullptr;
    u32 old = self->mHead;
    gabi::call<void>(0x0274F178, self, gabi::at<void>(old), next - old);
    self->mHead = next;
    return gabi::at<void>(result);
}

VERIFY(0x0274EAF4, allocateHead_0274EAF4);
