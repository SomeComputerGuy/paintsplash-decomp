#include "paintsplash.h"

struct Self023650B4 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    u8 _pad0x140[0x140 - 0x34];
    be<u32> mField0x140;
    be<u32> mField0x144;
    be<u32> mField0x148;
    be<u32> mField0x14C;
    be<u32> mField0x150;
    u8 _pad0x168[0x168 - 0x154];
    be<u32> mField0x168;
    be<u32> mField0x16C;
    u8 _pad0x184[0x184 - 0x170];
    be<u32> mField0x184;
    be<u32> mField0x188;
    be<u32> mField0x18C;
};

struct Inner023650B4 {
    u8 _pad0x0C[0x0C];
    be<u32> mFunc0x0C;
};

struct Holder023650B4 {
    u8 _pad0x1C[0x1C];
    gptr<Inner023650B4> mInner0x1C;
};

PAINTSPLASH_OFFSET(Self023650B4, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self023650B4, mField0x140, 0x140);
PAINTSPLASH_OFFSET(Self023650B4, mField0x144, 0x144);
PAINTSPLASH_OFFSET(Self023650B4, mField0x148, 0x148);
PAINTSPLASH_OFFSET(Self023650B4, mField0x14C, 0x14C);
PAINTSPLASH_OFFSET(Self023650B4, mField0x150, 0x150);
PAINTSPLASH_OFFSET(Self023650B4, mField0x168, 0x168);
PAINTSPLASH_OFFSET(Self023650B4, mField0x16C, 0x16C);
PAINTSPLASH_OFFSET(Self023650B4, mField0x184, 0x184);
PAINTSPLASH_OFFSET(Self023650B4, mField0x188, 0x188);
PAINTSPLASH_OFFSET(Self023650B4, mField0x18C, 0x18C);
PAINTSPLASH_OFFSET(Inner023650B4, mFunc0x0C, 0x0C);
PAINTSPLASH_OFFSET(Holder023650B4, mInner0x1C, 0x1C);

static void deleteLinkedFields_023650B4(Self023650B4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023650B4, void, self, flags);
    u32 selfAddr = gabi::ea(self);
    if (selfAddr == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self->mField0x18C.get());
    gabi::call<void>(0x0241406Cu, self->mField0x188.get());
    gabi::call<void>(0x0241406Cu, self->mField0x184.get());
    gabi::call<void>(0x0241406Cu, self->mField0x16C.get());
    gabi::call<void>(0x0241406Cu, self->mField0x168.get());
    gabi::call<void>(0x0241406Cu, self->mField0x150.get());
    gabi::call<void>(0x0241406Cu, self->mField0x14C.get());
    gabi::call<void>(0x0241406Cu, self->mField0x148.get());
    gabi::call<void>(0x0241406Cu, self->mField0x144.get());
    gabi::call<void>(0x0241406Cu, self->mField0x140.get());
    u32 linked = self->mField0x30.get();
    if ((s32)linked != 0) {
        u32 fn = gabi::at<Holder023650B4>(linked)->mInner0x1C.get()->mFunc0x0C.get();
        gabi::call_ptr<void>(fn, linked, 3u);
    }
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x023650B4, deleteLinkedFields_023650B4);
