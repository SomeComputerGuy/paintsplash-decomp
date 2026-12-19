#include "paintsplash.h"
#include "Class_0249F4C8.h"
#include "g_globals.h"

struct Pair0249F4C8 {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
};

static void forwardFloatsWithLookup_0249F4C8(Class_0249F4C8* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x0249F4C8, void, self, first, second, third);
    u32 pairOr = self->field_0x0.get() | self->field_0x4.get();
    u32 lookupArg = 0u;
    if (pairOr != 0u) {
        gabi::Local<Pair0249F4C8> pair;
        (pair->mFirst0x00 = self->field_0x0.get(), pair->mSecond0x04 = self->field_0x4.get());
        u32 lookedUp = gabi::call<u32>(0x02414A40, pair.get());
        if ((s32)lookedUp != 0) {
            lookupArg = gabi::load<u32>(lookedUp);
        }
    }
    u32 transformed = gabi::call<u32>(0x0214E4D0, lookupArg);
    gabi::call<void>(0x022C5464, transformed, first, second, third);
    u32 globalResult = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(globalResult + 0x14u, 1u);
}

VERIFY(0x0249F4C8, forwardFloatsWithLookup_0249F4C8);
