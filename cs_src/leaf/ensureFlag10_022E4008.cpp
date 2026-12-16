#include "paintsplash.h"

struct Holder022E4008 {
    u8 _pad0x520[0x520];
    be<u32> mField0x520;
};

PAINTSPLASH_OFFSET(Holder022E4008, mField0x520, 0x520);

static void ensureFlag10_022E4008(u32 unused, Holder022E4008* self)
{
    PAINTSPLASH_FUNC(0x022E4008, void, unused, self);
    u32 value = self->mField0x520.get();
    if (((value >> 5) & 1u) == 0) {
        gabi::call<void>(0x022EBB98u, self);
    }
    self->mField0x520 |= 0x10u;
}

VERIFY(0x022E4008, ensureFlag10_022E4008);
