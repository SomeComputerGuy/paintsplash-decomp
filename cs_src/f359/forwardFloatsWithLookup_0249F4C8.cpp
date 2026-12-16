#include "paintsplash.h"

struct Object0249F4C8 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

struct Pair0249F4C8 {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
};

PAINTSPLASH_OFFSET(Object0249F4C8, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object0249F4C8, mField0x04, 0x04);

static void forwardFloatsWithLookup_0249F4C8(Object0249F4C8* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0249F4C8, void, self, first, second, third);
    u32 pairOr = self->mField0x00.get() | self->mField0x04.get();
    u32 lookupArg = 0u;
    if (pairOr != 0u) {
        gabi::Local<Pair0249F4C8> pair;
        (pair->mFirst0x00 = self->mField0x00.get(), pair->mSecond0x04 = self->mField0x04.get());
        u32 lookedUp = gabi::call<u32>(0x02414A40, pair.get());
        if ((s32)lookedUp != 0) {
            lookupArg = gabi::load<u32>(lookedUp);
        }
    }
    u32 transformed = gabi::call<u32>(0x0214E4D0, lookupArg);
    gabi::call<void>(0x022C5464, transformed, first, second, third);
    u32 globalResult = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(globalResult + 0x14u, 1u);
}

VERIFY(0x0249F4C8, forwardFloatsWithLookup_0249F4C8);
