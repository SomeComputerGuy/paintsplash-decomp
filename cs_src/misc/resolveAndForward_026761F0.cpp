#include "paintsplash.h"

struct Holder026761F0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder026761F0, mField0x0, 0x00);

static f32 resolveAndForward_026761F0(Holder026761F0* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x026761F0, f32, self, first, second);
    u32 resolved = self->mField0x0;
    if (resolved == 0) {
        return first;
    }
    resolved = gabi::call<u32>(0x02375E90, resolved, 0x100959F0u);
    if (resolved == 0) {
        return first;
    }
    return gabi::call<f32>(0x02368238, resolved, first, second);
}

VERIFY(0x026761F0, resolveAndForward_026761F0);
