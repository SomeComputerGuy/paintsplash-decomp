#include "paintsplash.h"

struct Nested021A6E04 {
    u8 _pad0x84[0x84];
    be<u8> mFlags0x84;
};

struct Object021A6E04 {
    u8 _pad0x0[0x4];
    gptr<Nested021A6E04> mField0x4;
};

PAINTSPLASH_OFFSET(Nested021A6E04, mFlags0x84, 0x84);
PAINTSPLASH_OFFSET(Object021A6E04, mField0x4, 0x4);

static void setNestedFlag0x10At0x84_021A6E04(Object021A6E04* self)
{
    PAINTSPLASH_FUNC(0x021A6E04, void, self);
    Nested021A6E04* nested = self->mField0x4;
    if (nested == nullptr) return;
    nested->mFlags0x84 |= 0x10u;
}

VERIFY(0x021A6E04, setNestedFlag0x10At0x84_021A6E04);
