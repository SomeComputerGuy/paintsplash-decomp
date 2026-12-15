#include "paintsplash.h"

struct Inner022F31E0 {
    u8 _pad0x1C[0x1C];
    gfn mSlot0x1C;
};

struct Created022F31E0 {
    u8 _pad0x250[0x250];
    gptr<Inner022F31E0> mInner0x250;
};

struct Owner022F31E0 {
    be<u32> mCreated0x0;
};

PAINTSPLASH_OFFSET(Inner022F31E0, mSlot0x1C, 0x1C);
PAINTSPLASH_OFFSET(Created022F31E0, mInner0x250, 0x250);
PAINTSPLASH_OFFSET(Owner022F31E0, mCreated0x0, 0);

static u32 ensureCreatedObject_022F31E0(Owner022F31E0* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x022F31E0, u32, self, flag);
    if (flag != 0u) {
        if (self->mCreated0x0 == 0u) {
            u32 created = gabi::call<u32>(0x022EFD10, 0u, 0x100349E4u, flag);
            self->mCreated0x0 = created;
            if (created != 0u) {
                Created022F31E0* createdPtr = gabi::at<Created022F31E0>(created);
                gabi::call_ptr<void>(createdPtr->mInner0x250->mSlot0x1C.get(), created, 0x100349F0u);
                gabi::call<u32>(0x022F1C18, self->mCreated0x0.get(), 0x45u);
            }
        }
        return gabi::call<u32>(0x022F3098, self);
    }
    return gabi::ea(self);
}

VERIFY(0x022F31E0, ensureCreatedObject_022F31E0);
