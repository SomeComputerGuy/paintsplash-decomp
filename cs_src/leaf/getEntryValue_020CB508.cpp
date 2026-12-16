#include "paintsplash.h"

struct Self020CB508 {
    u8 _pad0xDC[0xDC];
    be<u32> mBase0xDC;
    be<u32> mLimit0xE0;
};

PAINTSPLASH_OFFSET(Self020CB508, mBase0xDC, 0xDC);
PAINTSPLASH_OFFSET(Self020CB508, mLimit0xE0, 0xE0);

static s32 getEntryValue_020CB508(Self020CB508* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020CB508, s32, self, index);
    if (index >= self->mLimit0xE0.get()) {
        gabi::call<void>(0x020C2120, self, 0x100105E0u);
        return 0;
    }
    u32 entry = self->mBase0xDC.get() + ((index << 3) & 0xFFFFFFF8u);
    return (s32)gabi::load<s16>(entry + 6u);
}

VERIFY(0x020CB508, getEntryValue_020CB508);
