#include "paintsplash.h"

struct Bytes02719474 {
    u8 _pad0x42C[0x42C];
    be<u8> mField0x42C;
    be<u8> mField0x42D;
    be<u8> mField0x42E;
};

PAINTSPLASH_OFFSET(Bytes02719474, mField0x42C, 0x42C);
PAINTSPLASH_OFFSET(Bytes02719474, mField0x42E, 0x42E);

static u32 getByteByKind_02719474(Bytes02719474* self, u32 kind)
{
    PAINTSPLASH_FUNC(0x02719474, u32, self, kind);
    if (gabi::call<u32>(0x02719434, self, kind) == 0) {
        return 0;
    }
    if (kind == 1) {
        return self->mField0x42C.get();
    }
    if (kind == 2) {
        return self->mField0x42D.get();
    }
    if (kind == 3) {
        return self->mField0x42E.get();
    }
    return 0;
}

VERIFY(0x02719474, getByteByKind_02719474);
