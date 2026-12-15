#include "paintsplash.h"

struct Object0214E09C {
    u8 _pad0x2EC[0x2EC];
    be<u32> mField0x2EC;
};

PAINTSPLASH_OFFSET(Object0214E09C, mField0x2EC, 0x2EC);

static u32 isField0x2ECSet_0214E09C(Object0214E09C* self)
{
    PAINTSPLASH_FUNC(0x0214E09C, u32, self);
    return self->mField0x2EC != 0u ? 1u : 0u;
}

VERIFY(0x0214E09C, isField0x2ECSet_0214E09C);
