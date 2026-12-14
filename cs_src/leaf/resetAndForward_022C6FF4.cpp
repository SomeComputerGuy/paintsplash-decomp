#include "paintsplash.h"

struct ResetFields022C6FF4 {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
    be<u8> mField0x84;
    be<u8> mField0x85;
};

PAINTSPLASH_OFFSET(ResetFields022C6FF4, mField0x80, 0x80);
PAINTSPLASH_OFFSET(ResetFields022C6FF4, mField0x84, 0x84);
PAINTSPLASH_OFFSET(ResetFields022C6FF4, mField0x85, 0x85);

static void resetAndForward_022C6FF4(ResetFields022C6FF4* self)
{
    PAINTSPLASH_FUNC(0x022C6FF4, void, self);
    self->mField0x85 = 0; self->mField0x80 = 0; self->mField0x84 = 0;
    gabi::call<void>(0x022C6454, self, 0x80u, 0x80u);
}

VERIFY(0x022C6FF4, resetAndForward_022C6FF4);
