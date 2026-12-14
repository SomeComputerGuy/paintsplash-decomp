#include "paintsplash.h"

struct Linked0272654C {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Linked0272654C, mField0x8, 0x8);

struct Object0272654C {
    u8 _pad0x30[0x30];
    gptr<Linked0272654C> mField0x30;
};

PAINTSPLASH_OFFSET(Object0272654C, mField0x30, 0x30);

static void linkD263Tag_0272654C(Object0272654C* self)
{
    PAINTSPLASH_FUNC(0x0272654C, void, self);
    Linked0272654C* linked = self->mField0x30;
    linked->mField0x0 = 0x64323633u; linked->mField0x8 = gabi::ea(self) + 0x50u;
}

VERIFY(0x0272654C, linkD263Tag_0272654C);
