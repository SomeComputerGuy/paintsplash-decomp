#include "paintsplash.h"
#include "Class_0230C63C.h"

static void callAudioWithFloatIfFlagSetC55C_0230C55C(Class_0230C63C* self, f32 argF1)
{
    PAINTSPLASH_FUNC(0x0230C55C, void, self, argF1);
    if (self->field_0x6D.get() != 0u) {
        gabi::call<void>(0x025A3060, argF1);
        self->field_0x6D = 0u;
    }
}

VERIFY(0x0230C55C, callAudioWithFloatIfFlagSetC55C_0230C55C);
