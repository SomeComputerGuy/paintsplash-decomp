#include "paintsplash.h"

struct Inner02130038 {
    u8 _pad0x2D[0x2D];
    be<u8> mField0x2D;
};

struct Mid02130038 {
    u8 _pad0x1C[0x1C];
    gptr<Inner02130038> mLinked0x1C;
};

struct Holder02130038 {
    u8 _pad0x88[0x88];
    gptr<Mid02130038> mLinked0x88;
};

PAINTSPLASH_OFFSET(Inner02130038, mField0x2D, 0x2D);
PAINTSPLASH_OFFSET(Mid02130038, mLinked0x1C, 0x1C);
PAINTSPLASH_OFFSET(Holder02130038, mLinked0x88, 0x88);

static void setNestedByte0x2D_02130038(Holder02130038* self)
{
    PAINTSPLASH_FUNC(0x02130038, void, self);
    self->mLinked0x88->mLinked0x1C->mField0x2D = 1;
}

VERIFY(0x02130038, setNestedByte0x2D_02130038);
