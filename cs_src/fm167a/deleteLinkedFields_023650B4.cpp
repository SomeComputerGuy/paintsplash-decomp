#include "paintsplash.h"
#include "Class_023650B4.h"

struct Inner023650B4 {
    u8 _pad0x0C[0x0C];
    be<u32> mFunc0x0C;
};

struct Holder023650B4 {
    u8 _pad0x1C[0x1C];
    gptr<Inner023650B4> mInner0x1C;
};

PAINTSPLASH_OFFSET(Inner023650B4, mFunc0x0C, 0x0C);
PAINTSPLASH_OFFSET(Holder023650B4, mInner0x1C, 0x1C);

static void deleteLinkedFields_023650B4(Class_023650B4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023650B4, void, self, flags);
    u32 selfAddr = gabi::ea(self);
    if (selfAddr == 0u) {
        return;
    }
    gabi::call<void>(0x0241406Cu, self->field_0x18C.get());
    gabi::call<void>(0x0241406Cu, self->field_0x188.get());
    gabi::call<void>(0x0241406Cu, self->field_0x184.get());
    gabi::call<void>(0x0241406Cu, self->field_0x16C.get());
    gabi::call<void>(0x0241406Cu, self->field_0x168.get());
    gabi::call<void>(0x0241406Cu, self->field_0x150.get());
    gabi::call<void>(0x0241406Cu, self->field_0x14C.get());
    gabi::call<void>(0x0241406Cu, self->field_0x148.get());
    gabi::call<void>(0x0241406Cu, self->field_0x144.get());
    gabi::call<void>(0x0241406Cu, self->field_0x140.get());
    u32 linked = self->field_0x30.get();
    if ((s32)linked != 0) {
        u32 fn = gabi::at<Holder023650B4>(linked)->mInner0x1C.get()->mFunc0x0C.get();
        gabi::call_ptr<void>(fn, linked, 3u);
    }
    if ((flags & 1u) != 0u) {
        gabi::call<void>(0x0241406Cu, self);
    }
}

VERIFY(0x023650B4, deleteLinkedFields_023650B4);
