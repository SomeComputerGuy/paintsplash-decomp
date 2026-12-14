#include "paintsplash.h"

struct NestedObject0233D2AC {
    u8 _pad0x77[0x77];
    be<u8> mField0x77;
};

PAINTSPLASH_OFFSET(NestedObject0233D2AC, mField0x77, 0x77);

struct Object0233D2AC {
    u8 _pad0xBF4[0xBF4];
    gptr<NestedObject0233D2AC> mNested0xBF4;
    gptr<NestedObject0233D2AC> mNested0xBF8;
};

PAINTSPLASH_OFFSET(Object0233D2AC, mNested0xBF4, 0xBF4);
PAINTSPLASH_OFFSET(Object0233D2AC, mNested0xBF8, 0xBF8);

static void markNestedFields_0233D2AC(Object0233D2AC* self)
{
    PAINTSPLASH_FUNC(0x0233D2AC, void, self);
    self->mNested0xBF4->mField0x77 = 1; self->mNested0xBF8->mField0x77 = 1;
}

VERIFY(0x0233D2AC, markNestedFields_0233D2AC);
