#include "paintsplash.h"

struct Nested021A2C84 {
    u8 _pad0x84[0x84];
    be<u8> mFlags0x84;
};

struct Object021A2C84 {
    u8 _pad0x0[0x4];
    gptr<Nested021A2C84> mField0x4;
};

PAINTSPLASH_OFFSET(Nested021A2C84, mFlags0x84, 0x84);
PAINTSPLASH_OFFSET(Object021A2C84, mField0x4, 0x4);

static void setNestedFlag0x10At0x84_021A2C84(Object021A2C84* self)
{
    PAINTSPLASH_FUNC(0x021A2C84, void, self);
    Nested021A2C84* nested = self->mField0x4;
    if (nested == nullptr) return;
    nested->mFlags0x84 |= 0x10u;
}

VERIFY(0x021A2C84, setNestedFlag0x10At0x84_021A2C84);
