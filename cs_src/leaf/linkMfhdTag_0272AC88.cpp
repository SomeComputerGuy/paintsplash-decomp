#include "paintsplash.h"

struct Linked0272AC88 {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Linked0272AC88, mField0x8, 0x8);

struct Object0272AC88 {
    u8 _pad0x30[0x30];
    gptr<Linked0272AC88> mField0x30;
};

PAINTSPLASH_OFFSET(Object0272AC88, mField0x30, 0x30);

static void linkMfhdTag_0272AC88(Object0272AC88* self)
{
    PAINTSPLASH_FUNC(0x0272AC88, void, self);
    Linked0272AC88* linked = self->mField0x30;
    linked->mField0x0 = 0x6D666864u; linked->mField0x8 = gabi::ea(self) + 0x50u;
}

VERIFY(0x0272AC88, linkMfhdTag_0272AC88);
