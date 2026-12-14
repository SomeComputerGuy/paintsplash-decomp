#include "paintsplash.h"

struct Nested021C371C {
    u8 _pad0x2E70[0x2E70];
    be<u32> mField0x2E70;
};

struct Object021C371C {
    u8 _pad0x8[8];
    gptr<Nested021C371C> mNested0x8;
    u8 _pad0x118[0x118 - 0xC];
    be<u8> mField0x118;
};

PAINTSPLASH_OFFSET(Nested021C371C, mField0x2E70, 0x2E70);
PAINTSPLASH_OFFSET(Object021C371C, mNested0x8, 0x8);
PAINTSPLASH_OFFSET(Object021C371C, mField0x118, 0x118);

static void storeNestedStringOrClearByte0x118_021C371C(Object021C371C* self)
{
    PAINTSPLASH_FUNC(0x021C371C, void, self);
    Nested021C371C* nested = self->mNested0x8.get();
    if (nested->mField0x2E70 == 0) {
        self->mField0x118 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x118u, nested->mField0x2E70.get());
}

VERIFY(0x021C371C, storeNestedStringOrClearByte0x118_021C371C);
