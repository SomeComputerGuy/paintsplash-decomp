#include "paintsplash.h"

struct Holder023583E0 {
    be<u32> mBase0x00;
    be<u32> mCount0x04;
};

PAINTSPLASH_OFFSET(Holder023583E0, mBase0x00, 0x00);
PAINTSPLASH_OFFSET(Holder023583E0, mCount0x04, 0x04);

static void callForEachIndexedEntry_023583E0(Holder023583E0* self)
{
    PAINTSPLASH_FUNC(0x023583E0, void, self);
    u32 offset = 0;
    for (u32 index = 0; (s32)index < (s32)self->mCount0x04; ++index) {
        gabi::call<void>(0x023519B8, (u32)self->mBase0x00 + offset);
        offset += 0x100;
    }
}

VERIFY(0x023583E0, callForEachIndexedEntry_023583E0);
