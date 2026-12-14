#include "paintsplash.h"

struct Nested0212C64C {
    u8 _pad0x188[0x188];
    be<u32> mField0x188;
};

struct Object0212C64C {
    u8 _pad0xC[0xC];
    gptr<Nested0212C64C> mNested0xC;
    u8 _pad0x18C[0x17C];
    be<f32> mField0x18C;
    be<f32> mField0x190;
    be<f32> mField0x194;
};

PAINTSPLASH_OFFSET(Nested0212C64C, mField0x188, 0x188);
PAINTSPLASH_OFFSET(Object0212C64C, mNested0xC, 0xC);
PAINTSPLASH_OFFSET(Object0212C64C, mField0x18C, 0x18C);
PAINTSPLASH_OFFSET(Object0212C64C, mField0x190, 0x190);
PAINTSPLASH_OFFSET(Object0212C64C, mField0x194, 0x194);

static void storeFloatsAndTail0235E054_0212C64C(Object0212C64C* self, u32 index, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0212C64C, void, self, index, first, second, third);
    self->mField0x190 = second; self->mField0x194 = third; self->mField0x18C = first; u32 entries = self->mNested0xC->mField0x188;
    gabi::call<void>(0x0235E054, entries, index, 0u, first, second, third);
}

VERIFY(0x0212C64C, storeFloatsAndTail0235E054_0212C64C);
