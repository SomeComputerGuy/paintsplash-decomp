#include "paintsplash.h"
#include "Class_0230C63C.h"

static void callAudioWithFloatIfFlagSetC51C_0230C51C(Class_0230C63C* self, f32 argF1)
{
    PAINTSPLASH_FUNC(0x0230C51C, void, self, argF1);
    if (self->field_0x6C.get() != 0u) {
        gabi::call<void>(0x025A2BF0, argF1);
        self->field_0x6C = 0u;
    }
}

VERIFY(0x0230C51C, callAudioWithFloatIfFlagSetC51C_0230C51C);
