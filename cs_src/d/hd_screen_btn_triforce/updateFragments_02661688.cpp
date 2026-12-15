#include "paintsplash.h"

struct TriforceButton02661688 {
    u8 _opaque;
};

static void updateFragments_02661688(TriforceButton02661688* self)
{
    PAINTSPLASH_FUNC(0x02661688, void, self);
    for (u32 i = 0; i < 8; ++i)
        gabi::call<void>(0x02661604, self, i);
}

VERIFY(0x02661688, updateFragments_02661688);
