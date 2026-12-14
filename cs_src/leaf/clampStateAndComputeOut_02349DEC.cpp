#include "paintsplash.h"

struct RangeObject02349DEC {
    u8 _pad0x10[0x10];
    be<u32> mBase0x10;
    be<u32> mEnd0x14;
    be<u32> mStart0x18;
};

PAINTSPLASH_OFFSET(RangeObject02349DEC, mBase0x10, 0x10);
PAINTSPLASH_OFFSET(RangeObject02349DEC, mEnd0x14, 0x14);
PAINTSPLASH_OFFSET(RangeObject02349DEC, mStart0x18, 0x18);

static u32 clampStateAndComputeOut_02349DEC(RangeObject02349DEC* self, be<u32>* out, be<u32>* state)
{
    PAINTSPLASH_FUNC(0x02349DEC, u32, self, out, state);
    u32 requested = state->get();
    if (requested == 0 || out == nullptr) {
        return 5;
    }
    u32 available = self->mEnd0x14.get() - self->mStart0x18.get();
    bool clamped = available < requested;
    if (clamped) {
        state->set(available);
    }
    *out = self->mBase0x10.get() + self->mStart0x18.get();
    return clamped ? 6 : 0;
}

VERIFY(0x02349DEC, clampStateAndComputeOut_02349DEC);
