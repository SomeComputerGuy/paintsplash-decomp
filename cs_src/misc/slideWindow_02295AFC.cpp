#include "paintsplash.h"
#include "g_globals.h"

struct WindowState02295AFC {
    u8 _pad0x40[0x40];
    be<u8> mActive02295AFC;
    be<u8> mMode02295AFC;
    u8 _pad0x44[0x44 - 0x42];
    be<f32> mCurrent02295AFC;
    be<f32> mLimit02295AFC;
};

PAINTSPLASH_OFFSET(WindowState02295AFC, mActive02295AFC, 0x40);
PAINTSPLASH_OFFSET(WindowState02295AFC, mMode02295AFC, 0x41);
PAINTSPLASH_OFFSET(WindowState02295AFC, mCurrent02295AFC, 0x44);
PAINTSPLASH_OFFSET(WindowState02295AFC, mLimit02295AFC, 0x48);

static void slideWindow02295AFC(WindowState02295AFC* self, f32 input)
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
