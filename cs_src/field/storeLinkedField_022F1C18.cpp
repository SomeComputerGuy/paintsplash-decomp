#include "paintsplash.h"
#include "Class_022F1C18.h"

struct Inner022F1C18 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Inner022F1C18, mField0x10, 0x10);

static void storeLinkedField_022F1C18(Class_022F1C18* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F1C18, void, self, value);
    Inner022F1C18* inner;
    (inner = gabi::at<Inner022F1C18>((u32)self->mInner0x114), self->field_0x24C = value);
    if (inner)
        inner->mField0x10 = value;
}

VERIFY(0x022F1C18, storeLinkedField_022F1C18);
