#include "paintsplash.h"

struct Obj0223C598 {
    u8 _pad0x1C[0x1C];
    be<u8> mField0x1C;
};

PAINTSPLASH_OFFSET(Obj0223C598, mField0x1C, 0x1C);

static void setField0x1CTo0_0223C598(Obj0223C598* self)
{
    PAINTSPLASH_FUNC(0x0223C598, void, self);
    self->mField0x1C = 0;
}

VERIFY(0x0223C598, setField0x1CTo0_0223C598);
