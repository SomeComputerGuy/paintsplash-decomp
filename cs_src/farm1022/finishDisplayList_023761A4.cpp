#include "paintsplash.h"

struct DisplayListInner023761A4 {
    be<u32> mDisplayList0x0;
    u8 _pad0x4[0x4];
    be<u32> mStatus0x8;
};

struct DisplayListOwner023761A4 {
    u8 _pad0x18[0x18];
    gptr<DisplayListInner023761A4> mInner0x18;
    u8 _pad0x1C[0x4];
    be<u32> mStatus0x20;
};

PAINTSPLASH_OFFSET(DisplayListInner023761A4, mDisplayList0x0, 0x0);
PAINTSPLASH_OFFSET(DisplayListInner023761A4, mStatus0x8, 0x8);
PAINTSPLASH_OFFSET(DisplayListOwner023761A4, mInner0x18, 0x18);
PAINTSPLASH_OFFSET(DisplayListOwner023761A4, mStatus0x20, 0x20);

static void finishDisplayList_023761A4(DisplayListOwner023761A4* self)
{
    PAINTSPLASH_FUNC(0x023761A4, void, self);
    DisplayListInner023761A4* inner = self->mInner0x18.get();
    u32 result = gabi::call<u32>(0xC0004EB8u, (u32)inner->mDisplayList0x0);
    inner->mStatus0x8 = result;
    u32 status = self->mInner0x18.get()->mStatus0x8;
    if (self->mStatus0x20 < status) {
        self->mStatus0x20 = status;
    }
}

VERIFY(0x023761A4, finishDisplayList_023761A4);
