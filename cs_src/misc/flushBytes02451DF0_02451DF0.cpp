#include "paintsplash.h"

struct Object02451DF0 {
    u8 _pad0x64[0x64];
    be<u8> mField0x64;
    be<u8> mField0x65;
    u8 _pad0x66[0xE];
    be<u8> mBytes0x74[0x21];
    u8 _pad0x95[0x13];
    be<u32> mField0xA8;
};

PAINTSPLASH_OFFSET(Object02451DF0, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object02451DF0, mField0x65, 0x65);
PAINTSPLASH_OFFSET(Object02451DF0, mBytes0x74, 0x74);
PAINTSPLASH_OFFSET(Object02451DF0, mField0xA8, 0xA8);

static void flushBytes02451DF0(Object02451DF0* self)
{
    PAINTSPLASH_FUNC(0x02451DF0, void, self);
    if ((s32)self->mField0xA8.get() != 0) {
        gabi::call<void>(0x02666CE8, self->mField0xA8.get(), self->mField0x64.get());
        gabi::call<void>(0x02666CF8, self->mField0xA8.get(), self->mField0x65.get());
        u32 remaining = 0x21u;
        u32 offset = 0;
        for (;;) {
            gabi::call<void>(0x02666D6C, self->mField0xA8.get(), offset, self->mBytes0x74[offset].get());
            --remaining;
            ++offset;
            if ((s32)remaining == 0) {
                break;
            }
        }
    }
}

VERIFY(0x02451DF0, flushBytes02451DF0);
