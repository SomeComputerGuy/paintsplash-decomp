#include "paintsplash.h"

struct LinkedArray02639E18 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

struct LinkedSlot02639E18 {
    be<u32> mNext0x0;
};

PAINTSPLASH_OFFSET(LinkedArray02639E18, mFirst0x0, 0);
PAINTSPLASH_OFFSET(LinkedArray02639E18, mSecond0x4, 4);
PAINTSPLASH_OFFSET(LinkedSlot02639E18, mNext0x0, 0);

static void allocateAndLinkArray_02639E18(LinkedArray02639E18* self, u32 count, u32 elementSize, u32 alignment)
{
    PAINTSPLASH_FUNC(0x02639E18, void, self, count, elementSize, alignment);
    u32 alignedCount = (count + 3u) >> 2;
    u32 stride = alignedCount * 4u;
    u32 base = gabi::call<u32>(0x02414110, stride * elementSize, alignment);
    self->mFirst0x0 = base;
    if (elementSize != 1u) {
        u32 slot = base, next = base + stride;
        for (u32 remaining = elementSize - 1u; remaining != 0u; --remaining) {
            gabi::at<LinkedSlot02639E18>(slot)->mNext0x0 = next;
            slot += stride, next += stride;
        }
    }
    u32 tailIndex = alignedCount * (elementSize - 1u);
    u32 tailOffset = tailIndex * 4u;
    gabi::at<LinkedSlot02639E18>(base + tailOffset)->mNext0x0 = 0u, self->mSecond0x4 = base;
}

VERIFY(0x02639E18, allocateAndLinkArray_02639E18);
