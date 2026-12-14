#include "paintsplash.h"

struct Source0230208C {
    u8 _pad0x895C[0x895C];
    be<f32> mFirst0x895C;
    be<f32> mSecond0x8960;
    be<u32> mWord0x8964;
};

struct FloatDest0230208C {
    be<f32> mValue;
};

struct WordDest0230208C {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Source0230208C, mFirst0x895C, 0x895C);
PAINTSPLASH_OFFSET(Source0230208C, mSecond0x8960, 0x8960);
PAINTSPLASH_OFFSET(Source0230208C, mWord0x8964, 0x8964);

static void copyFieldsAt895C_0230208C(Source0230208C* self, FloatDest0230208C* firstDest, FloatDest0230208C* secondDest, WordDest0230208C* wordDest)
{
    PAINTSPLASH_FUNC(0x0230208C, void, self, firstDest, secondDest, wordDest);
    firstDest->mValue = self->mFirst0x895C;
    secondDest->mValue = self->mSecond0x8960;
    wordDest->mValue = self->mWord0x8964;
}

VERIFY(0x0230208C, copyFieldsAt895C_0230208C);
