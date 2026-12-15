#include "paintsplash.h"

struct Linked020B35C4 {
    u8 _pad0x18D4[0x18D4];
    be<u32> mField0x18D4;
    u8 _pad0x18D8[0xC];
    be<u32> mBase;
    be<u32> mFlagWord;
};

struct LinkedValueOwner020B35C4 {
    u8 _pad0x14[0x14];
    gptr<Linked020B35C4> mLinked;
};

PAINTSPLASH_OFFSET(LinkedValueOwner020B35C4, mLinked, 0x14);
PAINTSPLASH_OFFSET(Linked020B35C4, mField0x18D4, 0x18D4);
PAINTSPLASH_OFFSET(Linked020B35C4, mBase, 0x18E4);
PAINTSPLASH_OFFSET(Linked020B35C4, mFlagWord, 0x18E8);

static u32 getLinkedValueWithFlag_020B35C4(LinkedValueOwner020B35C4* self)
{
    PAINTSPLASH_FUNC(0x020B35C4, u32, self);
    Linked020B35C4* linked = self->mLinked;
    u32 flagWord = linked->mFlagWord;
    if ((s32)flagWord != 0) {
        u32 offset = (flagWord << 2) & 0xFFFFFFFCu;
        return gabi::load<u32>((u32)linked->mBase + offset - 4u) | 0x40000000u;
    }
    return linked->mField0x18D4 | 0x40000000u;
}

VERIFY(0x020B35C4, getLinkedValueWithFlag_020B35C4);
