#include "paintsplash.h"
struct FlaggedGlobal02561A4C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedGlobal02561A4C, mField0x14, 0x14);
struct Self02561A4C {
    u8 _pad0x4[0x4];
    be<u32> mLinked0x4;
};
struct DerefInput02561A4C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    u8 _pad0x1C[0x1C - 0x18];
    be<u32> mField0x1C;
};
struct Opaque02561A4C {
    u8 _opaque;
};
PAINTSPLASH_OFFSET(Self02561A4C, mLinked0x4, 0x4);
PAINTSPLASH_OFFSET(DerefInput02561A4C, mField0x1C, 0x1C);
static void compareLinked02561A4C(Self02561A4C* self, DerefInput02561A4C* other)
{
    PAINTSPLASH_FUNC(0x02561A4C, void, self, other);
    u32 linked = self->mLinked0x4.get();
    if (linked != 0) {
        Opaque02561A4C* derefed = gabi::call<Opaque02561A4C*>(0x0211E564, other);
        Opaque02561A4C* compared = gabi::call<Opaque02561A4C*>(0x023855E0, gabi::at<u8>(gabi::load<u32>(0x100B5EC8u)), derefed);
        gabi::call<void>(0x023778F4, gabi::at<Opaque02561A4C>(linked), compared);
    }
    gabi::call<FlaggedGlobal02561A4C*>(0x0211CF98, gabi::at<FlaggedGlobal02561A4C>(gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1u;
}
VERIFY(0x02561A4C, compareLinked02561A4C);
