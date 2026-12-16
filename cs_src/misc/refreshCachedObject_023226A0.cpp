#include "paintsplash.h"

struct CachedObject023226A0 {
    u8 _pad0xD44[0xD44];
    be<u32> mField0xD44;
};

PAINTSPLASH_OFFSET(CachedObject023226A0, mField0xD44, 0xD44);

static void refreshCachedObject_023226A0(CachedObject023226A0* self, u32 argument4, u32 argument5, u32 argument6, f32 scale)
{
    PAINTSPLASH_FUNC(0x023226A0, void, self, argument4, argument5, argument6, scale);
    u32 current = self->mField0xD44;
    if (current == 0u) {
        u32 created = gabi::call<u32>(0x02413DAC, 0x88u);
        if (created != 0u) {
            created = gabi::call<u32>(0x02325B68, created);
        }
        current = self->mField0xD44;
        if (current != created) {
            gabi::call<void>(0x02325BDC, current, 3u);
            self->mField0xD44 = created; current = created;
        }
    }
    gabi::call<void>(0x02326184, current, argument4, argument5, argument6, scale);
}

VERIFY(0x023226A0, refreshCachedObject_023226A0);
