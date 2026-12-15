#include "paintsplash.h"

struct InnerVtable026EC1B4 {
    u8 _pad0x14[0x14];
    gfn mFn0x14;
};

struct Inner026EC1B4 {
    gptr<InnerVtable026EC1B4> mVtable;
};

struct Outer026EC1B4 {
    u8 _pad0x20[0x20];
    gptr<Inner026EC1B4> mInner;
};

PAINTSPLASH_OFFSET(Outer026EC1B4, mInner, 0x20);
PAINTSPLASH_OFFSET(Inner026EC1B4, mVtable, 0x00);
PAINTSPLASH_OFFSET(InnerVtable026EC1B4, mFn0x14, 0x14);

static u32 dispatchInner026EC1B4(Outer026EC1B4* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x026EC1B4, u32, self, arg4, arg5, arg6);
    Inner026EC1B4* inner = self->mInner.get();
    if (inner == nullptr) return 0;
    InnerVtable026EC1B4* vtable = inner->mVtable.get();
    return gabi::call_ptr<u32>(vtable->mFn0x14.get(), inner, self, arg4, arg5, arg6);
}

VERIFY(0x026EC1B4, dispatchInner026EC1B4);
