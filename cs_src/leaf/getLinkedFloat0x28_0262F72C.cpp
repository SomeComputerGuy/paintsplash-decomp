#include "paintsplash.h"
#include "g_globals.h"

struct Leaf0262F72C {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
};

struct Mid0262F72C {
    u8 _pad0x64[0x64];
    gptr<Leaf0262F72C> mField0x64;
};

struct Object0262F72C {
    u8 _pad0x88[0x88];
    gptr<Mid0262F72C> mField0x88;
};

PAINTSPLASH_OFFSET(Leaf0262F72C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Mid0262F72C, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object0262F72C, mField0x88, 0x88);

static f32 getLinkedFloat0x28_0262F72C(Object0262F72C* self)
{
    PAINTSPLASH_FUNC(0x0262F72C, f32, self);
    Mid0262F72C* mid = self->mField0x88;
    if (mid == nullptr)
        return g_100924DC.get();
    return mid->mField0x64->mField0x28;
}

VERIFY(0x0262F72C, getLinkedFloat0x28_0262F72C);
