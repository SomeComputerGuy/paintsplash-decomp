#include "paintsplash.h"

struct MergeSource0235A390 {
    u8 _pad0xEC[0xEC];
    be<u32> mField0xEC;
};

struct MergeOther0235A390 {
    u8 _pad0xE0[0xE0];
    be<u32> mField0xE0;
    be<u32> mField0xE4;
    u8 _pad0x4[0x4];
    be<u32> mField0xEC;
};

struct MergeSelf0235A390 {
    u8 _pad0xE0[0xE0];
    be<u32> mField0xE0;
    be<u32> mField0xE4;
    u8 _pad0x4[0x4];
    be<u32> mField0xEC;
    u8 _pad0x4B[0x4];
    be<u8> mFlag0xF4;
    u8 _pad0xAF[0xAF];
    gptr<MergeOther0235A390> mOther0x1A4;
    gptr<MergeSource0235A390> mSource0x1A8;
};

PAINTSPLASH_OFFSET(MergeOther0235A390, mField0xE0, 0xE0);
PAINTSPLASH_OFFSET(MergeOther0235A390, mField0xE4, 0xE4);
PAINTSPLASH_OFFSET(MergeOther0235A390, mField0xEC, 0xEC);
PAINTSPLASH_OFFSET(MergeSelf0235A390, mField0xE0, 0xE0);
PAINTSPLASH_OFFSET(MergeSelf0235A390, mField0xE4, 0xE4);
PAINTSPLASH_OFFSET(MergeSelf0235A390, mField0xEC, 0xEC);
PAINTSPLASH_OFFSET(MergeSelf0235A390, mFlag0xF4, 0xF4);
PAINTSPLASH_OFFSET(MergeSelf0235A390, mOther0x1A4, 0x1A4);
PAINTSPLASH_OFFSET(MergeSelf0235A390, mSource0x1A8, 0x1A8);

static u32 mergeFields0235A390_0235A390(MergeSelf0235A390* self)
{
    PAINTSPLASH_FUNC(0x0235A390, u32, self);
    MergeOther0235A390* other = self->mOther0x1A4.get();
    MergeSource0235A390* source = (other, nullptr);
    if (!other) {
        source = self->mSource0x1A8.get();
        if (!source)
            goto checkFlag;
    } else {
        u32 differs = 1;
        if ((u32)self->mField0xE0 == (u32)other->mField0xE0 && (u32)self->mField0xE4 == (u32)other->mField0xE4)
            differs = 0;
        self->mField0xE0 = other->mField0xE0, self->mField0xE4 = other->mField0xE4, self->mFlag0xF4 = (u8)((u32)self->mFlag0xF4 | differs), source = self->mSource0x1A8.get();
        if (!source)
            goto checkFlag;
    }
    {
        u32 current = self->mField0xEC, incoming = source->mField0xEC;
        self->mField0xEC = incoming, self->mFlag0xF4 = (u8)((u32)self->mFlag0xF4 | (current != incoming ? 1u : 0u));
    }
checkFlag:
    if ((s32)(u32)self->mFlag0xF4 == 0)
        return 0;
    gabi::call<void>(0x0235A020, self);
    return 1;
}

VERIFY(0x0235A390, mergeFields0235A390_0235A390);
