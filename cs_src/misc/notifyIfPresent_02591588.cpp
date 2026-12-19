#include "paintsplash.h"
#include "Class_02591588.h"
#include "g_globals.h"

struct Flagged02591588 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged02591588, mField0x14, 0x14);

static void notifyIfPresent_02591588(Class_02591588* self)
{
    PAINTSPLASH_FUNC(0x02591588, void, self);
    if (self->field_0x0 != 0) {
        gabi::call<void>(0x0263FDB8, (u32)self->field_0x0, 1u);
    }
    gabi::at<Flagged02591588>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()))->mField0x14 = 1;
}
VERIFY(0x02591588, notifyIfPresent_02591588);
