#include "paintsplash.h"

struct Self02262E98 {
    u8 _pad0x288[0x288];
    be<f32> mField0x288;
    be<f32> mField0x28C;
    be<f32> mField0x290;
};

PAINTSPLASH_OFFSET(Self02262E98, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Self02262E98, mField0x28C, 0x28C);
PAINTSPLASH_OFFSET(Self02262E98, mField0x290, 0x290);

static void storeFields0x288To0x290ViaPointers_02262E98(Self02262E98* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x02262E98, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->mField0x288), gabi::store<f32>(gabi::ea(secondOut), self->mField0x28C), gabi::store<f32>(gabi::ea(thirdOut), self->mField0x290);
}

VERIFY(0x02262E98, storeFields0x288To0x290ViaPointers_02262E98);
