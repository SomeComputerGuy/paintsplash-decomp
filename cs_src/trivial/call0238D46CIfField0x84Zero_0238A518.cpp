#include "paintsplash.h"

struct Object0238A518 {
    u8 _pad0x84[0x84];
    be<u8> mField0x84;
};

PAINTSPLASH_OFFSET(Object0238A518, mField0x84, 0x84);

static u32 call0238D46CIfField0x84Zero_0238A518(Object0238A518* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0238A518, u32, self, argument);
    if ((s32)self->mField0x84 != 0) {
        return 1;
    }
    return gabi::call<u32>(0x0238D46C, self, argument);
}

VERIFY(0x0238A518, call0238D46CIfField0x84Zero_0238A518);
