#include "paintsplash.h"

struct Inner02146060 {
    u8 _pad0x8[0x8];
    be<u32> mTag0x8;
    u8 _pad0xC[0xC];
    be<u32> mCount0x18;
    u8 _pad0x1C[0xE0];
    be<u32> mField0xFC;
};

struct Target02146060 {
    u8 _pad0x10[0x10];
    be<u32> mValue0x10;
};

struct Object02146060 {
    u8 _pad0x1EC[0x1EC];
    gptr<Inner02146060> mInner0x1EC;
    be<u32> mTag0x1F0;
};

PAINTSPLASH_OFFSET(Inner02146060, mTag0x8, 0x8);
PAINTSPLASH_OFFSET(Inner02146060, mCount0x18, 0x18);
PAINTSPLASH_OFFSET(Inner02146060, mField0xFC, 0xFC);
PAINTSPLASH_OFFSET(Target02146060, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(Object02146060, mInner0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Object02146060, mTag0x1F0, 0x1F0);

static void applyToMatching02146060(Object02146060* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02146060, void, self, value);
    Inner02146060* inner = self->mInner0x1EC.get();
    if (gabi::ea(inner) == 0u) {
        return;
    }
    if ((u32)inner->mTag0x8 != (u32)self->mTag0x1F0) {
        return;
    }
    s32 remaining = (s32)inner->mCount0x18;
    if (remaining <= 0) {
        return;
    }
    for (u32 index = 0u;; ++index) {
        u32 result = gabi::call<u32>(0x0222AD5C, inner, index);
        if (result != 0u) {
            gabi::at<Target02146060>(gabi::load<u32>(result + 0xFCu))->mValue0x10 = value;
        }
        --remaining;
        if (remaining == 0) {
            break;
        }
        inner = self->mInner0x1EC.get();
    }
}

VERIFY(0x02146060, applyToMatching02146060);
