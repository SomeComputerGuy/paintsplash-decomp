#include "paintsplash.h"

struct Object0230203C {
    u8 _pad0x895C[0x895C];
    be<f32> mFloats[2];
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Object0230203C, mFloats, 0x895C);
PAINTSPLASH_OFFSET(Object0230203C, mValue, 0x8964);

static void storeTripleAt0x895C_0230203C(Object0230203C* self, f32 first, f32 second, u32 value)
{
    PAINTSPLASH_FUNC(0x0230203C, void, self, first, second, value);
    be<f32>* cursor = self->mFloats;
    *cursor = first;
    ++cursor;
    *cursor = second;
    ++cursor;
    *reinterpret_cast<be<u32>*>(cursor) = value;
}

VERIFY(0x0230203C, storeTripleAt0x895C_0230203C);
