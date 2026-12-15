#include "paintsplash.h"

struct FrameHeap026E99D8Tail {
    u8 _pad0x28[0x28];
    be<u32> mHead;
    be<u32> mTail;
};

PAINTSPLASH_OFFSET(FrameHeap026E99D8Tail, mHead, 0x28);
PAINTSPLASH_OFFSET(FrameHeap026E99D8Tail, mTail, 0x2C);

static void* allocateTail0274EB88(FrameHeap026E99D8Tail* self, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x0274EB88, void*, self, size, alignment);
    u32 result = ((u32)self->mTail - size) & ~(alignment - 1);
    if (result < (u32)self->mHead) return nullptr;
    gabi::call<void>(0x0274F178, self, gabi::at<void>(result), (u32)self->mTail - result);
    self->mTail = result;
    return gabi::at<void>(result);
}

VERIFY(0x0274EB88, allocateTail0274EB88);
