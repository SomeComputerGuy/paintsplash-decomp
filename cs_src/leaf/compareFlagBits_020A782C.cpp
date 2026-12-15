#include "paintsplash.h"

struct Object020A782C {
    u8 _pad0x0[0xC];
    be<u32> mFlags0xC;
};

PAINTSPLASH_OFFSET(Object020A782C, mFlags0xC, 0xC);

static u32 compareFlagBits020A782C(Object020A782C* self, Object020A782C* other)
{
    PAINTSPLASH_FUNC(0x020A782C, u32, self, other);
    if ((s32)gabi::call<s32>(0x020A7408, self, other) == 0) {
        return 0;
    }
    if (((self->mFlags0xC >> 31) & 1u) != ((other->mFlags0xC >> 31) & 1u)) {
        return 0;
    }
    if (((self->mFlags0xC >> 30) & 1u) != ((other->mFlags0xC >> 30) & 1u)) {
        return 0;
    }
    if (((self->mFlags0xC >> 28) & 1u) != ((other->mFlags0xC >> 28) & 1u)) {
        return 0;
    }
    return 1;
}

VERIFY(0x020A782C, compareFlagBits020A782C);
