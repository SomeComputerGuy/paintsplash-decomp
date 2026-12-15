#include "paintsplash.h"

struct Self025A169C {
    u8 _pad0x954[0x954];
    be<u32> mWords[32];
};

PAINTSPLASH_OFFSET(Self025A169C, mWords, 0x954);

static u32 checkWords_025A169C(Self025A169C* self)
{
    PAINTSPLASH_FUNC(0x025A169C, u32, self);
    for (u32 outer = 0u; outer < 2u; ++outer) {
        for (u32 inner = 0u; inner < 16u; ++inner) {
            u32 word = self->mWords[outer * 16u + inner];
            if (word != 0u && gabi::call<u32>(0x025A0A88, self, word) == 0u) {
                return 0u;
            }
        }
    }
    return 1u;
}

VERIFY(0x025A169C, checkWords_025A169C);
