#include "paintsplash.h"

struct Self0236B694 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Self0236B694, mField0x10, 0x10);

static void call0236A558_0236B694(Self0236B694* self)
{
    PAINTSPLASH_FUNC(0x0236B694, void, self);
    u32 field = self->mField0x10;
    gabi::call<void>(0x0236A558, field, 3u);
}
VERIFY(0x0236B694, call0236A558_0236B694);
