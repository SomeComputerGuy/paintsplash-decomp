#include "paintsplash.h"

struct Linked027336AC {
    be<u32> mField0x0;
    u8 _pad0x4[0x4];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Linked027336AC, mField0x8, 0x8);

struct Object027336AC {
    u8 _pad0x30[0x30];
    gptr<Linked027336AC> mField0x30;
};

PAINTSPLASH_OFFSET(Object027336AC, mField0x30, 0x30);

static void linkTfhdTag_027336AC(Object027336AC* self)
{
    PAINTSPLASH_FUNC(0x027336AC, void, self);
    Linked027336AC* linked = self->mField0x30;
    linked->mField0x0 = 0x74666864u; linked->mField0x8 = gabi::ea(self) + 0x48u;
}

VERIFY(0x027336AC, linkTfhdTag_027336AC);
