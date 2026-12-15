#include "paintsplash.h"

struct NotifyVTable023864B8 {
    u8 _pad0x0[0x24];
    gfn mFn;
};
struct NotifyTarget023864B8 {
    gptr<NotifyVTable023864B8> mVtable;
};
struct NotifySlot023864B8 {
    u8 _pad0x0[0x8];
    be<u32> mValue;
    be<u32> mField0xC;
    u8 _pad0x10[0x4];
    gptr<NotifyTarget023864B8> mTarget;
};

PAINTSPLASH_OFFSET(NotifySlot023864B8, mValue, 0x8);
PAINTSPLASH_OFFSET(NotifySlot023864B8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(NotifySlot023864B8, mTarget, 0x14);

static void notifyAndClearSlot_023864B8(NotifySlot023864B8* self)
{
    PAINTSPLASH_FUNC(0x023864B8, void, self);
    if (self->mValue.get() != 0) {
        NotifyTarget023864B8* target;
        u32 fn;
        target = self->mTarget.get();
        fn = target->mVtable.get()->mFn.get();
        gabi::call_ptr<void>(fn, target, self->mValue.get());
    }
    self->mValue.set(0), self->mField0xC.set(0);
}

VERIFY(0x023864B8, notifyAndClearSlot_023864B8);
