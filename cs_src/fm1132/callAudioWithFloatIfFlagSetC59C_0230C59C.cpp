#include "paintsplash.h"
#include "Class_0230C63C.h"

static void callAudioWithFloatIfFlagSetC59C_0230C59C(Class_0230C63C* self, f32 argF1)
{
    PAINTSPLASH_FUNC(0x0230C59C, void, self, argF1);
    if (self->field_0x6E.get() != 0u) {
        gabi::call<void>(0x025A4034, argF1);
        self->field_0x6E = 0u;
    }
}

VERIFY(0x0230C59C, callAudioWithFloatIfFlagSetC59C_0230C59C);
