#include "paintsplash.h"

struct PairedVector0210F39C {
    be<f32> mX;
    be<f32> mY;
};

PAINTSPLASH_OFFSET(PairedVector0210F39C, mX, 0);
PAINTSPLASH_OFFSET(PairedVector0210F39C, mY, 4);

static void minPairedComponents_0210F39C(PairedVector0210F39C* out, PairedVector0210F39C* first, PairedVector0210F39C* second)
{
    PAINTSPLASH_FUNC(0x0210F39C, void, out, first, second);
    f32 firstX = first->mX, firstY = first->mY, secondX = second->mX, secondY = second->mY;
    f32 diffX = gabi::fsubs_ppc(secondX, firstX), diffY = gabi::fsubs_ppc(secondY, firstY);
    out->mX = (f32)ppc_fsel(diffX, secondX, firstX); out->mY = (f32)ppc_fsel(diffY, secondY, firstY);
}

VERIFY(0x0210F39C, minPairedComponents_0210F39C);
