#include "paintsplash.h"
#include "Class_022F1B64.h"

struct Nested022F1B64 {
    u8 _pad0x78[0x78];
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(Nested022F1B64, mField0x78, 0x78);

static void callTargetWithNestedField022F1B64(Class_022F1B64* self)
{
    PAINTSPLASH_FUNC(0x022F1B64, void, self);
    u32 nestedAddr = self->mNested0x114;
    if (nestedAddr != 0) {
        gabi::call<void>(0x023584D0, (u32)gabi::at<Nested022F1B64>(nestedAddr)->mField0x78, 0u);
    }
}

VERIFY(0x022F1B64, callTargetWithNestedField022F1B64);
