#include "paintsplash.h"

struct StateObject02121F4C {
    u8 _pad0x1304[0x1304];
    be<u8> mField0x1304;
    u8 _pad0x1308[0x1308 - 0x1305];
    be<u32> mField0x1308;
    be<u32> mField0x130C;
};

PAINTSPLASH_OFFSET(StateObject02121F4C, mField0x1304, 0x1304);
PAINTSPLASH_OFFSET(StateObject02121F4C, mField0x1308, 0x1308);
PAINTSPLASH_OFFSET(StateObject02121F4C, mField0x130C, 0x130C);

static void initFields_02121F4C(StateObject02121F4C* self)
{
    PAINTSPLASH_FUNC(0x02121F4C, void, self);
    self->mField0x1304 = 1; self->mField0x1308 = 0; self->mField0x130C = 0;
}

VERIFY(0x02121F4C, initFields_02121F4C);
