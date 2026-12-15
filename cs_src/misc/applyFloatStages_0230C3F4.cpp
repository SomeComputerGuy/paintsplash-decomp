#include "paintsplash.h"

struct StageHolder0230C3F4 {
    u8 _pad0x6C[0x6C];
    be<u8> mStage0;
    be<u8> mStage1;
    be<u8> mStage2;
};

PAINTSPLASH_OFFSET(StageHolder0230C3F4, mStage0, 0x6C);
PAINTSPLASH_OFFSET(StageHolder0230C3F4, mStage1, 0x6D);
PAINTSPLASH_OFFSET(StageHolder0230C3F4, mStage2, 0x6E);

static void applyFloatStages_0230C3F4(StageHolder0230C3F4* self, f32 value)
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
