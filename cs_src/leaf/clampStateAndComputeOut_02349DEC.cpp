#include "paintsplash.h"
#include "Class_02349DEC.h"

static u32 clampStateAndComputeOut_02349DEC(Class_02349DEC* self, be<u32>* out, be<u32>* state)
{
    PAINTSPLASH_FUNC(0x02349DEC, u32, self, out, state);
    u32 requested = state->get();
    if (requested == 0 || out == nullptr) {
        return 5;
    }
    u32 available = self->field_0x14.get() - self->field_0x18.get();
    bool clamped = available < requested;
    if (clamped) {
        state->set(available);
    }
    *out = self->field_0x10.get() + self->field_0x18.get();
    return clamped ? 6 : 0;
}

VERIFY(0x02349DEC, clampStateAndComputeOut_02349DEC);
