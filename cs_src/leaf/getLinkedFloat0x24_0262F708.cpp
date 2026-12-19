#include "paintsplash.h"
#include "g_globals.h"

struct Leaf0262F708 {
    u8 _pad0x24[0x24];
    be<f32> mField0x24;
};

struct Mid0262F708 {
    u8 _pad0x64[0x64];
    gptr<Leaf0262F708> mField0x64;
};

struct Object0262F708 {
    u8 _pad0x88[0x88];
    gptr<Mid0262F708> mField0x88;
};

PAINTSPLASH_OFFSET(Leaf0262F708, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Mid0262F708, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Object0262F708, mField0x88, 0x88);

static f32 getLinkedFloat0x24_0262F708(Object0262F708* self)
{
    PAINTSPLASH_FUNC(0x0262F708, f32, self);
    Mid0262F708* mid = self->mField0x88;
    if (mid == nullptr)
        return g_100924DC.get();
    return mid->mField0x64->mField0x24;
}

VERIFY(0x0262F708, getLinkedFloat0x24_0262F708);
