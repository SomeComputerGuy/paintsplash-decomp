#include "paintsplash.h"

struct Object0236E388 {
    u8 _pad0x0[0x84];
    be<f32> mField0x84;
    be<f32> mField0x88;
};

PAINTSPLASH_OFFSET(Object0236E388, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Object0236E388, mField0x88, 0x88);

static void setFields0x84And0x88_0236E388(Object0236E388* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0236E388, void, self, first, second);
    self->mField0x84 = first; self->mField0x88 = second;
}

VERIFY(0x0236E388, setFields0x84And0x88_0236E388);
