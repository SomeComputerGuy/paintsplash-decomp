#include "paintsplash.h"

struct Holder0236778C {
    u8 _pad0x190[0x190];
    be<f32> mValue0x190;
    be<f32> mValue0x194;
    be<f32> mValue0x198;
    be<f32> mValue0x19C;
    be<f32> mValue0x1A0;
};

PAINTSPLASH_OFFSET(Holder0236778C, mValue0x190, 0x190);
PAINTSPLASH_OFFSET(Holder0236778C, mValue0x1A0, 0x1A0);

static void copyFields0236778C(Holder0236778C* self, f32 a, f32 b)
{
    PAINTSPLASH_FUNC(0x0236778C, void, self, a, b);
    f32 constant = gabi::load<f32>(0x10039D2Cu), existing = self->mValue0x1A0;
    self->mValue0x190 = constant, self->mValue0x198 = existing, self->mValue0x194 = b, self->mValue0x19C = a;
}

VERIFY(0x0236778C, copyFields0236778C);
