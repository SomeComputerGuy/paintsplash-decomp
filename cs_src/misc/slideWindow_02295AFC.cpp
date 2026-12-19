#include "paintsplash.h"
#include "Class_0229622C.h"
#include "g_globals.h"

static void slideWindow02295AFC(Class_0229622C* self, f32 input)
{
    PAINTSPLASH_FUNC(0x02295AFC, void, self, input);
    if (self->mActive02295AFC.get() != 0) {
        self->mCurrent02295AFC = gabi::fadds_ppc(self->mCurrent02295AFC.get(), input);
        if (!(self->mCurrent02295AFC.get() < self->mLimit02295AFC.get())) {
            self->mCurrent02295AFC = self->mLimit02295AFC.get(), self->mActive02295AFC = 0;
        }
        f32 ratio = gabi::fdivs_ppc(self->mCurrent02295AFC.get(), self->mLimit02295AFC.get());
        if (self->mMode02295AFC.get() == 0) {
            ratio = gabi::fsubs_ppc(g_1002B6B0.get(), ratio);
        }
        gabi::tail_ptr<void>(0x0229552Cu, self, ratio);
    }
}

VERIFY(0x02295AFC, slideWindow02295AFC);
