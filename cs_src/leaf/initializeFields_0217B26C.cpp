#include "paintsplash.h"

struct Initializable0217B26C {
    u8 _pad0x23D[0x23D];
    be<u8> mField0x23D;
    u8 _pad0x23E[0x2];
    be<f32> mField0x240;
    be<f32> mField0x244;
    be<u32> mField0x248;
    be<u8> mField0x24C;
    u8 _pad0x24D[0x3];
    be<f32> mField0x250;
    be<f32> mField0x254;
};

PAINTSPLASH_OFFSET(Initializable0217B26C, mField0x23D, 0x23D);
PAINTSPLASH_OFFSET(Initializable0217B26C, mField0x240, 0x240);
PAINTSPLASH_OFFSET(Initializable0217B26C, mField0x248, 0x248);
PAINTSPLASH_OFFSET(Initializable0217B26C, mField0x24C, 0x24C);
PAINTSPLASH_OFFSET(Initializable0217B26C, mField0x250, 0x250);
PAINTSPLASH_OFFSET(Initializable0217B26C, mField0x254, 0x254);

static void initializeFields_0217B26C(Initializable0217B26C* self)
{
    PAINTSPLASH_FUNC(0x0217B26C, void, self);
    f32 value;
    gabi::call<void>(0x0217B000, self), value = gabi::load<f32>(0x1001D1C0u);
    self->mField0x23D = 0u, self->mField0x250 = value, self->mField0x248 = 0u, self->mField0x254 = value, self->mField0x24C = 0u, self->mField0x240 = value, self->mField0x244 = value;
}

VERIFY(0x0217B26C, initializeFields_0217B26C);
