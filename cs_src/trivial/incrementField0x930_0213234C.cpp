#include "paintsplash.h"

struct Self0213234C {
    u8 _pad0x930[0x930];
    be<u32> mField0x930;
};

PAINTSPLASH_OFFSET(Self0213234C, mField0x930, 0x930);

static void incrementField0x930_0213234C(Self0213234C* self)
{
    PAINTSPLASH_FUNC(0x0213234C, void, self);
    self->mField0x930 += 1u;
}

VERIFY(0x0213234C, incrementField0x930_0213234C);
