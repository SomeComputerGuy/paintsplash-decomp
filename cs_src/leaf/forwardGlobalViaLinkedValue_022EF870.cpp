#include "paintsplash.h"
#include "g_globals.h"

struct Inner022EF870 {
    u8 _pad0x44[0x44];
    be<s32> mValue0x44;
};

struct Mid022EF870 {
    u8 _pad0x97C[0x97C];
    gptr<Inner022EF870> mInner0x97C;
};

struct Owner022EF870 {
    gptr<Mid022EF870> mMid0x0;
};

PAINTSPLASH_OFFSET(Owner022EF870, mMid0x0, 0);
PAINTSPLASH_OFFSET(Mid022EF870, mInner0x97C, 0x97C);
PAINTSPLASH_OFFSET(Inner022EF870, mValue0x44, 0x44);

static u32 forwardGlobalViaLinkedValue_022EF870(Owner022EF870* self)
{
    PAINTSPLASH_FUNC(0x022EF870, u32, self);
    Inner022EF870* inner = gabi::at<Inner022EF870>(gabi::ea(self->mMid0x0->mInner0x97C.get()));
    if (inner == nullptr) {
        return gabi::ea(self);
    }
    s32 value = inner->mValue0x44;
    if (value < 0) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x0222333C, g_100B5F58.get(), (u32)value);
}

VERIFY(0x022EF870, forwardGlobalViaLinkedValue_022EF870);
