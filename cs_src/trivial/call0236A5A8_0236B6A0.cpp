#include "paintsplash.h"

struct Self0236B6A0 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Self0236B6A0, mField0x10, 0x10);

static void call0236A5A8_0236B6A0(Self0236B6A0* self)
{
    PAINTSPLASH_FUNC(0x0236B6A0, void, self);
    u32 field = self->mField0x10;
    gabi::call<void>(0x0236A5A8, field, 3u);
}
VERIFY(0x0236B6A0, call0236A5A8_0236B6A0);
