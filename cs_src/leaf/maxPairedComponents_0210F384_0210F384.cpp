#include "paintsplash.h"

struct PairedVector0210F384 {
    be<f32> mX;
    be<f32> mY;
};

PAINTSPLASH_OFFSET(PairedVector0210F384, mX, 0);
PAINTSPLASH_OFFSET(PairedVector0210F384, mY, 4);

static void maxPairedComponents_0210F384(PairedVector0210F384* out, PairedVector0210F384* first, PairedVector0210F384* second)
{
    PAINTSPLASH_FUNC(0x0210F384, void, out, first, second);
    f32 firstX = first->mX, firstY = first->mY, secondX = second->mX, secondY = second->mY;
    f32 diffX = gabi::fsubs_ppc(firstX, secondX), diffY = gabi::fsubs_ppc(firstY, secondY);
    out->mX = (f32)ppc_fsel(diffX, secondX, firstX); out->mY = (f32)ppc_fsel(diffY, secondY, firstY);
}

VERIFY(0x0210F384, maxPairedComponents_0210F384);
