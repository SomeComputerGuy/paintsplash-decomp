#include "paintsplash.h"
#include "Class_0274EC0C.h"

static void* allocateTail0274EB88(Class_0274EC0C* self, u32 size, u32 alignment)
{
    PAINTSPLASH_FUNC(0x0274EB88, void*, self, size, alignment);
    u32 result = ((u32)self->mTail - size) & ~(alignment - 1);
    if (result < (u32)self->mHead) return nullptr;
    gabi::call<void>(0x0274F178, self, gabi::at<void>(result), (u32)self->mTail - result);
    self->mTail = result;
    return gabi::at<void>(result);
}

VERIFY(0x0274EB88, allocateTail0274EB88);
