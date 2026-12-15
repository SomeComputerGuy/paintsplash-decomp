#include "paintsplash.h"

struct Inner020514B8 {
    u8 _pad0x8[8];
    be<u32> mField0x8;
    u8 _pad0x10[4];
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u16> mField0x18;
    be<u16> mField0x1A;
    be<u16> mField0x1C;
    u8 _pad0x20[2];
    be<u32> mField0x20;
    be<u32> mField0x24;
};

struct Self020514B8 {
    u8 _pad0x30[0x30];
    gptr<Inner020514B8> mInner0x30;
};

PAINTSPLASH_OFFSET(Inner020514B8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Inner020514B8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Inner020514B8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Inner020514B8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Inner020514B8, mField0x1A, 0x1A);
PAINTSPLASH_OFFSET(Inner020514B8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Inner020514B8, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Inner020514B8, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self020514B8, mInner0x30, 0x30);

static u32 storeFieldsAndLookup_020514B8(Self020514B8* self, u32 index, u32 valueA, u32 valueB, u32 valueC)
{
    PAINTSPLASH_FUNC(0x020514B8, u32, self, index, valueA, valueB, valueC);
    if (gabi::call<s32>(0x02050AE8, self) < 0) {
        return 0;
    }
    u32 table = 0x100051E0u + (index << 4);
    self->mInner0x30->mField0x8 = index, self->mInner0x30->mField0x18 = valueA, self->mInner0x30->mField0x1A = valueB, self->mInner0x30->mField0x1C = valueC, self->mInner0x30->mField0x20 = *gabi::at<be<u32>>(0x1000518Cu + ((*gabi::at<be<u32>>(table + 4)) << 2)), self->mInner0x30->mField0x24 = *gabi::at<be<u32>>(table + 8);
    return self->mInner0x30->mField0x24;
}

VERIFY(0x020514B8, storeFieldsAndLookup_020514B8);
