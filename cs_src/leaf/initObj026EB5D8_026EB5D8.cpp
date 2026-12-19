#include "paintsplash.h"
#include "g_globals.h"

struct Obj026EB5D8 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<f32> mField0x24;
    be<u8> mField0x28;
    be<u8> mField0x29;
    u8 _pad0x2A[0x2];
};

PAINTSPLASH_OFFSET(Obj026EB5D8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Obj026EB5D8, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Obj026EB5D8, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Obj026EB5D8, mField0x28, 0x28);
PAINTSPLASH_SIZE(Obj026EB5D8, 0x2C);

static Obj026EB5D8* initObj026EB5D8(Obj026EB5D8* self)
{
    PAINTSPLASH_FUNC(0x026EB5D8, Obj026EB5D8*, self);
    if (self == nullptr) {
        self = gabi::call<Obj026EB5D8*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) return self;
    }
    self->mField0x20 = 0u, self->mField0x24 = g_100AB890.get(), self->mField0x29 = 0u, self->mField0x28 = 1u, self->mField0x18 = 0u, self->mField0x1C = 0u;
    return self;
}

VERIFY(0x026EB5D8, initObj026EB5D8);
