#include "paintsplash.h"

struct Nested021C36F4 {
    u8 _pad0x2E44[0x2E44];
    be<u32> mField0x2E44;
};

struct Object021C36F4 {
    u8 _pad0x8[8];
    gptr<Nested021C36F4> mNested0x8;
    u8 _pad0x98[0x98 - 0xC];
    be<u8> mField0x98;
};

PAINTSPLASH_OFFSET(Nested021C36F4, mField0x2E44, 0x2E44);
PAINTSPLASH_OFFSET(Object021C36F4, mNested0x8, 0x8);
PAINTSPLASH_OFFSET(Object021C36F4, mField0x98, 0x98);

static void storeNestedStringOrClearByte0x98_021C36F4(Object021C36F4* self)
{
    PAINTSPLASH_FUNC(0x021C36F4, void, self);
    Nested021C36F4* nested = self->mNested0x8.get();
    if (nested->mField0x2E44 == 0) {
        self->mField0x98 = 0;
        return;
    }
    gabi::call<void>(0x02746684, gabi::ea(self) + 0x98u, nested->mField0x2E44.get());
}

VERIFY(0x021C36F4, storeNestedStringOrClearByte0x98_021C36F4);
