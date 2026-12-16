#include "paintsplash.h"

struct FieldPair02613BC4 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(FieldPair02613BC4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(FieldPair02613BC4, mField0x54, 0x54);

static void notifyBothFields02613BC4(FieldPair02613BC4* self)
{
    PAINTSPLASH_FUNC(0x02613BC4, void, self);
    gabi::call<void>(0x0263198C, self->mField0x50.get());
    gabi::call<void>(0x0263198C, self->mField0x54.get());
}

VERIFY(0x02613BC4, notifyBothFields02613BC4);
