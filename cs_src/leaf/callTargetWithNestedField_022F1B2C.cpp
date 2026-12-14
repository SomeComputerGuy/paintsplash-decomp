#include "paintsplash.h"

struct Nested022F1B2C {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

struct Object022F1B2C {
    u8 _pad0x114[0x114];
    be<u32> mNested0x114;
};

PAINTSPLASH_OFFSET(Nested022F1B2C, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Object022F1B2C, mNested0x114, 0x114);

static void callTargetWithNestedField022F1B2C(Object022F1B2C* self)
{
    PAINTSPLASH_FUNC(0x022F1B2C, void, self);
    u32 nestedAddr = self->mNested0x114;
    if (nestedAddr != 0) {
        gabi::call<void>(0x02358538, (u32)gabi::at<Nested022F1B2C>(nestedAddr)->mField0x78, 0u);
    }
}

VERIFY(0x022F1B2C, callTargetWithNestedField022F1B2C);
