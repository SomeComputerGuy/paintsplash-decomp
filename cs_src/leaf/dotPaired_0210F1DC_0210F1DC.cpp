#include "paintsplash.h"

struct PairedVector0210F1DC {
    be<f32> mX;
    be<f32> mY;
};

PAINTSPLASH_OFFSET(PairedVector0210F1DC, mX, 0);
PAINTSPLASH_OFFSET(PairedVector0210F1DC, mY, 4);

static f32 dotPaired_0210F1DC(PairedVector0210F1DC* first, PairedVector0210F1DC* second)
{
    PAINTSPLASH_FUNC(0x0210F1DC, f32, first, second);
    return gabi::fadds_ppc(gabi::fmuls_ppc(first->mX, second->mX), gabi::fmuls_ppc(first->mY, second->mY));
}

VERIFY(0x0210F1DC, dotPaired_0210F1DC);
