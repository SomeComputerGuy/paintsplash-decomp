#include "paintsplash.h"
#include "g_globals.h"

struct Linked025CC2A8 {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
};

struct Object025CC2A8 {
    u8 _pad0x4[0x4];
    gptr<Linked025CC2A8> mField0x4;
};

PAINTSPLASH_OFFSET(Linked025CC2A8, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Object025CC2A8, mField0x4, 0x4);

static void divideIntoLinkedField0x60_025CC2A8(Object025CC2A8* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025CC2A8, void, self, value);
    f32 divisor = g_100880EC.get();
    f32 result = value / divisor;
    self->mField0x4->mField0x60 = result;
}

VERIFY(0x025CC2A8, divideIntoLinkedField0x60_025CC2A8);
