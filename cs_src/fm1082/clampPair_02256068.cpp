#include "paintsplash.h"

struct Obj02256068 {
    u8 _opaque;
};

static void clampPair_02256068(Obj02256068* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02256068, void, self, first, second);
    f32 firstDiff = gabi::fsubs_ppc(first, gabi::call<f32>(0x02260AEC, self));
    f32 secondDiff = gabi::fsubs_ppc(second, gabi::call<f32>(0x02260AFC, self));
    gabi::call<void>(0x024137C4, firstDiff, secondDiff);
}

VERIFY(0x02256068, clampPair_02256068);
