#include "paintsplash.h"

struct ForwardObj02297EAC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(ForwardObj02297EAC, mField0x0, 0);
PAINTSPLASH_OFFSET(ForwardObj02297EAC, mField0x4, 4);

static const u32 kForwardGlobal02297EAC = 0x100B5F28u;

static void forwardIfChanged_02297EAC(ForwardObj02297EAC* self)
{
    PAINTSPLASH_FUNC(0x02297EAC, void, self);
    u32 target = self->mField0x0;
    if (target == 0) {
        return;
    }
    u32 limit = self->mField0x4;
    if (gabi::load<u32>(target + 8u) != limit) {
        return;
    }
    if (gabi::load<u32>(target + 8u) != limit) {
        return;
    }
    gabi::call<void>(0x02230048, gabi::load<u32>(kForwardGlobal02297EAC), target);
}

VERIFY(0x02297EAC, forwardIfChanged_02297EAC);
