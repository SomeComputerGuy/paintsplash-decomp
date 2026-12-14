#include "paintsplash.h"

struct WordHolder022F7814 {
    be<s32> mValue0x0;
};

struct Node022F7814 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Self022F7814 {
    u8 _pad0x4[0x4];
    gptr<WordHolder022F7814> mLinked0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mOffset0x10;
    be<u32> mCount0x14;
};

PAINTSPLASH_OFFSET(Self022F7814, mLinked0x4, 0x4);
PAINTSPLASH_OFFSET(Self022F7814, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self022F7814, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self022F7814, mOffset0x10, 0x10);
PAINTSPLASH_OFFSET(Self022F7814, mCount0x14, 0x14);

static void enqueueValue022F7814(Self022F7814* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F7814, void, self, value);
    Node022F7814* node = gabi::at<Node022F7814>(value + self->mOffset0x10);
    node->mField0x0 = 0, node->mField0x4 = 0;
    if (self->mLinked0x4->mValue0x0 == 0) {
        self->mField0x8 = value, self->mField0xC = value, self->mCount0x14 += 1;
        return;
    }
    gabi::at<Node022F7814>(self->mField0xC + self->mOffset0x10)->mField0x4 = value;
    *gabi::at<be<u32>>(value + self->mOffset0x10) = (u32)self->mLinked0x4->mValue0x0;
    self->mField0xC = value, self->mCount0x14 += 1;
}

VERIFY(0x022F7814, enqueueValue022F7814);
