#include "paintsplash.h"

struct ObjA0233BEEC {
    u8 _pad0x27C[0x27C];
    be<u32> mField0x27C;
};

struct ObjB0233BEEC {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};

PAINTSPLASH_OFFSET(ObjA0233BEEC, mField0x27C, 0x27C);
PAINTSPLASH_OFFSET(ObjB0233BEEC, mField0x88, 0x88);

static u32 addField0x27CAndField0x88_0233BEEC(ObjA0233BEEC* self, ObjB0233BEEC* other)
{
    PAINTSPLASH_FUNC(0x0233BEEC, u32, self, other);
    return self->mField0x27C + other->mField0x88;
}

VERIFY(0x0233BEEC, addField0x27CAndField0x88_0233BEEC);
