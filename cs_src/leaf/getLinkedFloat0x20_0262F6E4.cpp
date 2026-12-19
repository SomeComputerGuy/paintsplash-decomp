#include "paintsplash.h"
#include "g_globals.h"

struct Leaf0262F6E4 {
    u8 _pad0x20[0x20];
    be<f32> mField0x20;
};

struct Mid0262F6E4 {
    u8 _pad0x64[0x64];
    gptr<Leaf0262F6E4> mField0x64;
};

struct Object0262F6E4 {
    u8 _pad0x88[0x88];
    gptr<Mid0262F6E4> mField0x88;
};

PAINTSPLASH_OFFSET(Leaf0262F6E4, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Mid0262F6E4, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object0262F6E4, mField0x88, 0x88);

static f32 getLinkedFloat0x20_0262F6E4(Object0262F6E4* self)
{
    PAINTSPLASH_FUNC(0x0262F6E4, f32, self);
    Mid0262F6E4* mid = self->mField0x88;
    if (mid == nullptr)
        return g_100924DC.get();
    return mid->mField0x64->mField0x20;
}

VERIFY(0x0262F6E4, getLinkedFloat0x20_0262F6E4);
