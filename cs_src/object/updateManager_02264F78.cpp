#include "paintsplash.h"

PAINTSPLASH_OPAQUE(SubA02264F78);
PAINTSPLASH_OPAQUE(SubB02264F78);

struct Manager02264F78 {
    u8 _pad0x67C[0x67C];
    SubB02264F78 mSubB0x67C;
    u8 _pad0x844[0x844 - 0x67D];
    SubA02264F78 mSubA0x844;
};

PAINTSPLASH_OFFSET(Manager02264F78, mSubB0x67C, 0x67C);
PAINTSPLASH_OFFSET(Manager02264F78, mSubA0x844, 0x844);

static void updateManager_02264F78(Manager02264F78* self)
{
    PAINTSPLASH_FUNC(0x02264F78, void, self);
    if (gabi::call<s32>(0x02252080, &self->mSubA0x844) != 1) return;
    gabi::call<void>(0x02263F40, self, 1u);
    gabi::call<void>(0x02251E68, &self->mSubA0x844, 0u);
    if (gabi::call<s32>(0x02271468, &self->mSubB0x67C) != 0) {
        if (gabi::call<s32>(0x0225C55C, self) == 0) {
            gabi::call<void>(0x02264760, self);
        }
    }
    gabi::call<void>(0x022526D4, &self->mSubA0x844, 0u);
    u32 value = gabi::call<u32>(0x02271460, &self->mSubB0x67C);
    gabi::call<void>(0x022526DC, &self->mSubA0x844, value);
}

VERIFY(0x02264F78, updateManager_02264F78);
