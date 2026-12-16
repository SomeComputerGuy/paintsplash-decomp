#include "paintsplash.h"

struct Inner0271259C {
    u8 _pad0x5C[0x5C];
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(Inner0271259C, mField0x5C, 0x5C);

struct FreeList0271259C {
    u8 _pad0x04[0x04];
    be<u32> mHeap;
    u8 _pad0x28[0x28 - 0x08];
    gptr<Inner0271259C> mInner;
    u8 _pad0x48[0x48 - 0x2C];
    be<u32> mField0x48;
    u8 _pad0x58[0x58 - 0x4C];
    be<u32> mField0x58;
    u8 _pad0x7C[0x7C - 0x5C];
    be<u32> mField0x7C;
    be<u32> mField0x80;
};

PAINTSPLASH_OFFSET(FreeList0271259C, mHeap, 0x04);
PAINTSPLASH_OFFSET(FreeList0271259C, mInner, 0x28);
PAINTSPLASH_OFFSET(FreeList0271259C, mField0x48, 0x48);
PAINTSPLASH_OFFSET(FreeList0271259C, mField0x58, 0x58);
PAINTSPLASH_OFFSET(FreeList0271259C, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(FreeList0271259C, mField0x80, 0x80);

static u32 free623Blocks_0271259C(FreeList0271259C* self)
{
    PAINTSPLASH_FUNC(0x0271259C, u32, self);
    if (self->mField0x58 == 0x74783367u && (s32)(u32)self->mField0x80 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mHeap, (u32)self->mField0x80);
    }
    if ((s32)(u32)self->mField0x7C != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mHeap, (u32)self->mField0x7C);
    }
    if ((s32)(u32)self->mField0x48 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mHeap, (u32)self->mField0x48);
    }
    gabi::call<void>(0x0272CF38, self);
    gabi::call_ptr<void>((u32)self->mInner->mField0x5C, self);
    return 0;
}

VERIFY(0x0271259C, free623Blocks_0271259C);
