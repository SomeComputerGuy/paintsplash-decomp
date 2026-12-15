#include "paintsplash.h"

struct IndexRange024273E4 {
    be<s32> mFirst0x0;
    be<s32> mCount0x4;
    be<s32> mLast0x8;
    u8 _pad0xC[0x50];
    be<s32> mStored0x5C;
};

PAINTSPLASH_OFFSET(IndexRange024273E4, mCount0x4, 0x4);
PAINTSPLASH_OFFSET(IndexRange024273E4, mLast0x8, 0x8);
PAINTSPLASH_OFFSET(IndexRange024273E4, mStored0x5C, 0x5C);

static void clampIndexAndCall_024273E4(IndexRange024273E4* self, s32 index, s32 flag)
{
    PAINTSPLASH_FUNC(0x024273E4, void, self, index, flag);
    s32 count = self->mCount0x4;
    if (count != 0) {
        count = (s32)((u32)self->mLast0x8 - (u32)count) >> 2;
    }
    s32 last = count - 1;
    if (index > last) {
        self->mStored0x5C = last;
        if (flag == 0) return;
    } else {
        if (index < 0) {
            index = 0;
        }
        self->mStored0x5C = index;
        if (flag == 0) return;
    }
    gabi::tail_ptr<void>(0x02426BDCu, self, 0u, 1u);
}

VERIFY(0x024273E4, clampIndexAndCall_024273E4);
