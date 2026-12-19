#include "paintsplash.h"
#include "Class_0229622C.h"
#include "g_globals.h"

static void slideWindow02295AFC(Class_0229622C* self, f32 input)
{
    PAINTSPLASH_FUNC(0x02295AFC, void, self, input);
    if (self->field_0x40.get() != 0) {
        self->field_0x44 = gabi::fadds_ppc(self->field_0x44.get(), input);
        if (!(self->field_0x44.get() < self->field_0x48.get())) {
            self->field_0x44 = self->field_0x48.get(), self->field_0x40 = 0;
        }
        f32 ratio = gabi::fdivs_ppc(self->field_0x44.get(), self->field_0x48.get());
        if (self->field_0x41.get() == 0) {
            ratio = gabi::fsubs_ppc(g_1002B6B0.get(), ratio);
        }
        gabi::tail_ptr<void>(0x0229552Cu, self, ratio);
    }
}

VERIFY(0x02295AFC, slideWindow02295AFC);
