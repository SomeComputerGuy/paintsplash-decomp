#include "paintsplash.h"

PAINTSPLASH_OPAQUE(SubObject026DE1DC);

struct Object026DE1DC {
    u8 _pad0x28[0x28];
    be<u8> mField0x28;
    u8 _pad0x5C[0x33];
    SubObject026DE1DC mSubObject0x5C;
};

PAINTSPLASH_OFFSET(Object026DE1DC, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object026DE1DC, mSubObject0x5C, 0x5C);

static void setField0x28AndCallNested_026DE1DC(Object026DE1DC* self)
{
    PAINTSPLASH_FUNC(0x026DE1DC, void, self);
    self->mField0x28 = 1; gabi::call<void>(0x0274F630, &self->mSubObject0x5C, 0u, 1u);
}

VERIFY(0x026DE1DC, setField0x28AndCallNested_026DE1DC);
