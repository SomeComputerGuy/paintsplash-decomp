#include "paintsplash.h"

struct SelectorBytes02719EC8 {
    u8 _pad0x47C[0x47C];
    be<u8> mBytes[3];
};

PAINTSPLASH_OFFSET(SelectorBytes02719EC8, mBytes, 0x47C);

static u32 getByteBySelector_02719EC8(SelectorBytes02719EC8* self, u32 selector)
{
    PAINTSPLASH_FUNC(0x02719EC8, u32, self, selector);
    const be<u8>* field = nullptr;
    if (selector == 1) {
        field = &self->mBytes[0];
    } else if (selector == 2) {
        field = &self->mBytes[1];
    } else if (selector == 3) {
        field = &self->mBytes[2];
    } else {
        return 0;
    }
    u32 value = *field;
    return value == 255 ? 0 : value;
}

VERIFY(0x02719EC8, getByteBySelector_02719EC8);
