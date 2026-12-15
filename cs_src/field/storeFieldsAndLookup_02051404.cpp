#include "paintsplash.h"

struct Inner02051404 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    u8 _pad0x10[4];
    be<u32> mField0x10;
    u8 _pad0x20[12];
    be<u32> mField0x20;
    be<u32> mField0x24;
};

struct Self02051404 {
    u8 _pad0x30[0x30];
    gptr<Inner02051404> mInner0x30;
};

PAINTSPLASH_OFFSET(Inner02051404, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02051404, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Inner02051404, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Inner02051404, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self02051404, mInner0x30, 0x30);

static u32 storeFieldsAndLookup_02051404(Self02051404* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02051404, u32, self, index, value);
    if (gabi::call<s32>(0x02050AE8, self) < 0) {
        return 0;
    }
    u32 table = 0x100051E0u + (index << 4);
    self->mInner0x30->mField0x8 = index, self->mInner0x30->mField0x10 = value, self->mInner0x30->mField0x20 = *gabi::at<be<u32>>(0x1000518Cu + ((*gabi::at<be<u32>>(table + 4)) << 2)), self->mInner0x30->mField0x24 = *gabi::at<be<u32>>(table + 8);
    return self->mInner0x30->mField0x24;
}

VERIFY(0x02051404, storeFieldsAndLookup_02051404);
