#include "paintsplash.h"

struct StringStorage020F5B38 {
    u8 _pad0x4[0x4];
    be<u32> mLength0x4;
    be<u32> mData0x8;
};

struct Object020F5B38 {
    u8 _pad0x14[0x14];
    gptr<StringStorage020F5B38> mStorage0x14;
};

PAINTSPLASH_OFFSET(StringStorage020F5B38, mLength0x4, 0x4);
PAINTSPLASH_OFFSET(StringStorage020F5B38, mData0x8, 0x8);
PAINTSPLASH_OFFSET(Object020F5B38, mStorage0x14, 0x14);

static u32 getDataPointer_020F5B38(Object020F5B38* self)
{
    PAINTSPLASH_FUNC(0x020F5B38, u32, self);
    StringStorage020F5B38* storage = self->mStorage0x14;
    return !storage ? 0u : storage->mLength0x4 > 11u ? storage->mData0x8 : gabi::ea(storage) + 8u;
}

VERIFY(0x020F5B38, getDataPointer_020F5B38);
