#include "paintsplash.h"
#include "Class_0230C4E4.h"

static void applyFloatStages_0230C3F4(Class_0230C4E4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0230C3F4, void, self, value);
    if (self->mStage0 == 0u) {
        if (gabi::call<u32>(0x025A2BE0) == 0u) {
            gabi::call<void>(0x025A2BD0, value);
            self->mStage0 = 1u;
        }
    }
    if (self->mStage1 == 0u) {
        gabi::call<void>(0x025A3050, value);
        self->mStage1 = 1u;
    }
    if (self->mStage2 == 0u) {
        gabi::call<void>(0x025A4028, value);
        self->mStage2 = 1u;
    }
}

VERIFY(0x0230C3F4, applyFloatStages_0230C3F4);
