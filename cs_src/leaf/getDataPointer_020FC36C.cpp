#include "paintsplash.h"

struct StringStorage020FC36C {
    be<u32> mLength0x0;
    be<u32> mData0x4;
};

struct Object020FC36C {
    be<u32> mDirectData0x0;
    u8 _pad0x4[0x4];
    gptr<StringStorage020FC36C> mStorage0x8;
};

PAINTSPLASH_OFFSET(StringStorage020FC36C, mLength0x0, 0x0);
PAINTSPLASH_OFFSET(StringStorage020FC36C, mData0x4, 0x4);
PAINTSPLASH_OFFSET(Object020FC36C, mDirectData0x0, 0x0);
PAINTSPLASH_OFFSET(Object020FC36C, mStorage0x8, 0x8);

static u32 getDataPointer_020FC36C(Object020FC36C* self)
{
    PAINTSPLASH_FUNC(0x020FC36C, u32, self);
    u32 directData = self->mDirectData0x0;
    StringStorage020FC36C* storage = directData != 0u ? nullptr : self->mStorage0x8;
    return directData != 0u ? directData : storage->mLength0x0 > 11u ? storage->mData0x4 : gabi::ea(storage) + 4u;
}

VERIFY(0x020FC36C, getDataPointer_020FC36C);
