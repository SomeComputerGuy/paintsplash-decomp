#include "paintsplash.h"

struct DestroyObject02377FC0 {
    u8 _pad0x0[0x38];
    be<u32> mChild0x38;
};

PAINTSPLASH_OFFSET(DestroyObject02377FC0, mChild0x38, 0x38);

static void destroyChild02377FC0(DestroyObject02377FC0* self)
{
    PAINTSPLASH_FUNC(0x02377FC0, void, self);
    u32 child = self->mChild0x38;
    if (child != 0) {
        gabi::call<void>(0x0241413C, child);
    }
    gabi::call<void>(0x0241413C, self);
}

VERIFY(0x02377FC0, destroyChild02377FC0);
