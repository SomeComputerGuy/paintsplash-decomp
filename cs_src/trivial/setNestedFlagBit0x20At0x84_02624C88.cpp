#include "paintsplash.h"

struct Nested02624C88 {
    u8 _pad0x84[0x84];
    be<u8> mFlags0x84;
};

struct Object02624C88 {
    gptr<Nested02624C88> mNested0x0;
};

PAINTSPLASH_OFFSET(Nested02624C88, mFlags0x84, 0x84);
PAINTSPLASH_OFFSET(Object02624C88, mNested0x0, 0);

static void setNestedFlagBit0x20At0x84_02624C88(Object02624C88* self)
{
    PAINTSPLASH_FUNC(0x02624C88, void, self);
    self->mNested0x0->mFlags0x84 |= 0x20u;
}

VERIFY(0x02624C88, setNestedFlagBit0x20At0x84_02624C88);
