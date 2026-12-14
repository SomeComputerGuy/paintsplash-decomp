#include "paintsplash.h"

struct Object02346038 {
    u8 _pad0x18[0x18];
    be<u8> mField0x18;
    be<u8> mField0x19;
    be<u8> mField0x1A;
    be<u8> mField0x1B;
    be<u8> mField0x1C;
};

PAINTSPLASH_OFFSET(Object02346038, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object02346038, mField0x19, 0x19);
PAINTSPLASH_OFFSET(Object02346038, mField0x1A, 0x1A);
PAINTSPLASH_OFFSET(Object02346038, mField0x1B, 0x1B);
PAINTSPLASH_OFFSET(Object02346038, mField0x1C, 0x1C);

static void initBytes0x18To0x1C_02346038(Object02346038* self)
{
    PAINTSPLASH_FUNC(0x02346038, void, self);
    self->mField0x18 = 1, self->mField0x19 = 0, self->mField0x1C = 0, self->mField0x1A = 0, self->mField0x1B = 0;
}

VERIFY(0x02346038, initBytes0x18To0x1C_02346038);
