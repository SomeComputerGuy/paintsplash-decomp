#include "paintsplash.h"

struct Inner022F1C18 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Owner022F1C18 {
    u8 _pad0x114[0x114];
    be<u32> mInner0x114;
    u8 _pad0x118[0x24C - 0x118];
    be<u32> mField0x24C;
};

PAINTSPLASH_OFFSET(Owner022F1C18, mInner0x114, 0x114);
PAINTSPLASH_OFFSET(Owner022F1C18, mField0x24C, 0x24C);
PAINTSPLASH_OFFSET(Inner022F1C18, mField0x10, 0x10);

static void storeLinkedField_022F1C18(Owner022F1C18* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F1C18, void, self, value);
    Inner022F1C18* inner;
    (inner = gabi::at<Inner022F1C18>((u32)self->mInner0x114), self->mField0x24C = value);
    if (inner)
        inner->mField0x10 = value;
}

VERIFY(0x022F1C18, storeLinkedField_022F1C18);
