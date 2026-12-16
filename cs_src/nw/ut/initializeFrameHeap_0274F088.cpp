#include "paintsplash.h"

struct HeapLink0274F088 {
    be<u32> mNext0x0;
    be<u32> mPrevious0x4;
};

struct HeapChildren0274F088 {
    be<u32> mCount0x0;
    HeapLink0274F088 mRoot0x4;
};

struct Heap0274F088 {
    u8 _pad0x0[0xC];
    be<u32> mBegin0xC;
    be<u32> mEnd0x10;
    be<u32> mSignature0x14;
    u8 _pad0x18[0xC];
    be<u32> mOptions0x24;
};

PAINTSPLASH_OFFSET(Heap0274F088, mBegin0xC, 0xC);
PAINTSPLASH_OFFSET(Heap0274F088, mEnd0x10, 0x10);
PAINTSPLASH_OFFSET(Heap0274F088, mSignature0x14, 0x14);
PAINTSPLASH_OFFSET(Heap0274F088, mOptions0x24, 0x24);
PAINTSPLASH_OFFSET(HeapChildren0274F088, mRoot0x4, 0x4);

static void initializeFrameHeap_0274F088(Heap0274F088* self, u32 tag, u32 first, u32 last, u32 flags)
{
    PAINTSPLASH_FUNC(0x0274F088, void, self, tag, first, last, flags);
    self->mSignature0x14 = tag;
    self->mBegin0xC = first + (self->mSignature0x14.get() + 1u) - (tag + 1u);
    self->mEnd0x10 = last + (self->mBegin0xC.get() + 1u) - (first + 1u);
    self->mOptions0x24 = self->mEnd0x10.get() - last;
    gabi::call<void>(0x0274F024u, gabi::ea(self), flags);
    gabi::call<void>(0x0274F040u, gabi::ea(self), first, last - first);
    u32 parent = gabi::call<u32>(0x0274EFDCu, gabi::ea(self));
    gabi::NativeFrame<16> frame;
    *gabi::at<be<u32>>(frame.sp() + 8u) = parent + 4u;
    gabi::call<void>(0x026965E0u, parent, frame.sp() + 8u, gabi::ea(self));
}

VERIFY(0x0274F088, initializeFrameHeap_0274F088);
