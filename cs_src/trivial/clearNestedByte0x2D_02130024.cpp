#include "paintsplash.h"

struct Inner02130024 {
    u8 _pad0x2D[0x2D];
    be<u8> mField0x2D;
};

struct Mid02130024 {
    u8 _pad0x1C[0x1C];
    gptr<Inner02130024> mLinked0x1C;
};

struct Holder02130024 {
    u8 _pad0x88[0x88];
    gptr<Mid02130024> mLinked0x88;
};

PAINTSPLASH_OFFSET(Inner02130024, mField0x2D, 0x2D);
PAINTSPLASH_OFFSET(Mid02130024, mLinked0x1C, 0x1C);
PAINTSPLASH_OFFSET(Holder02130024, mLinked0x88, 0x88);

static void clearNestedByte0x2D_02130024(Holder02130024* self)
{
    PAINTSPLASH_FUNC(0x02130024, void, self);
    self->mLinked0x88->mLinked0x1C->mField0x2D = 0;
}

VERIFY(0x02130024, clearNestedByte0x2D_02130024);
