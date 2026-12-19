#include "paintsplash.h"
#include "Class_0274EAF4.h"

static void* allocateHead_0274EAF4(Class_0274EAF4* self, u32 size, u32 alignment)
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
