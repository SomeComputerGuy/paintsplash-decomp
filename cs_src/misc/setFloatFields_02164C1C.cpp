#include "paintsplash.h"

struct Inner02164C1C {
    u8 _pad0x10[0x10];
    gptr<u8> mPtr0x10;
    u8 _pad0x20[0x20 - 0x14];
    be<f32> mField0x20;
    be<f32> mField0x24;
    be<f32> mField0x28;
};

struct Linked02164C1C {
    u8 _pad0x68[0x68];
    gptr<Inner02164C1C> mInner0x68;
};

struct Self02164C1C {
    u8 _pad0x57CC[0x57CC];
    be<u32> mField0x57CC;
};

PAINTSPLASH_OFFSET(Inner02164C1C, mPtr0x10, 0x10);
PAINTSPLASH_OFFSET(Inner02164C1C, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Inner02164C1C, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Inner02164C1C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Linked02164C1C, mInner0x68, 0x68);
PAINTSPLASH_OFFSET(Self02164C1C, mField0x57CC, 0x57CC);

static void setFloatFields_02164C1C(Self02164C1C* self, s32 index, f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x02164C1C, void, self, index, value1, value2, value3);
    if (index == -1) {
        return;
    }
    u32 entryAddr = gabi::ea(self) + 0x1B8u + (u32)index * 0x130u;
    u32 result = gabi::call<u32>(0x0215F71C, gabi::at<u8>(entryAddr));
    if (result == 0) {
        return;
    }
    u32 tableValue = self->mField0x57CC;
    u32 tableAddr = ((tableValue << 2) | (tableValue >> 30)) & 0xFFFFFFFCu;
    u32 linkedValue = gabi::load<u32>(tableAddr + entryAddr + 0xA8u);
    if (linkedValue == 0) {
        return;
    }
    Inner02164C1C* inner = gabi::at<Linked02164C1C>(linkedValue)->mInner0x68;
    if (inner->mField0x20 != value1) {
        inner->mField0x20 = value1;
        gabi::store<u8>(gabi::ea(inner->mPtr0x10.get()), 1u);
    }
    if (inner->mField0x24 != value2) {
        inner->mField0x24 = value2;
        gabi::store<u8>(gabi::ea(inner->mPtr0x10.get()), 1u);
    }
    if (inner->mField0x28 != value3) {
        inner->mField0x28 = value3;
        gabi::store<u8>(gabi::ea(inner->mPtr0x10.get()), 1u);
    }
    gabi::call<void>(0x0238789C, gabi::at<u8>(gabi::load<u32>(((((u32)self->mField0x57CC << 2) | ((u32)self->mField0x57CC >> 30)) & 0xFFFFFFFCu) + entryAddr + 0xA8u)));
}

VERIFY(0x02164C1C, setFloatFields_02164C1C);
