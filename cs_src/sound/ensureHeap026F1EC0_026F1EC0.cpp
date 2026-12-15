#include "paintsplash.h"

struct SequenceLoadTask026F1EC0 {
    u8 _pad0x40[0x40];
    be<u32> mParameter0x40;
    u8 _pad0x50[0x50];
    gptr<void> mHeap0x94;
};

PAINTSPLASH_OFFSET(SequenceLoadTask026F1EC0, mParameter0x40, 0x40);
PAINTSPLASH_OFFSET(SequenceLoadTask026F1EC0, mHeap0x94, 0x94);

static u32 ensureHeap026F1EC0_026F1EC0(SequenceLoadTask026F1EC0* self)
{
    PAINTSPLASH_FUNC(0x026F1EC0, u32, self);
    if (self->mHeap0x94.get())
        return 1;
    void* acquired = gabi::call<void*>(0x026E2B58, gabi::at<void>(self->mParameter0x40));
    self->mHeap0x94 = acquired;
    if (!acquired)
        return 0;
    gabi::call<void>(0x026E9300, acquired);
    return 1;
}

VERIFY(0x026F1EC0, ensureHeap026F1EC0_026F1EC0);
