#include "paintsplash.h"

struct U16Array99_02210924 {
    be<u16> mValues[99];
};

static U16Array99_02210924* clearMatchingU16_02210924(U16Array99_02210924* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02210924, U16Array99_02210924*, self, value);
    for (u32 index = 0; index < 99; ++index) {
        if (self->mValues[index] == value) {
            self->mValues[index] = 0;
            return self;
        }
    }
    return self;
}

VERIFY(0x02210924, clearMatchingU16_02210924);
