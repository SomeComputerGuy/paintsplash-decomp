#include "paintsplash.h"

struct Self023C8920 {
    u8 _pad0xC[0xC];
    be<u32> mValue0xC;
};

PAINTSPLASH_OFFSET(Self023C8920, mValue0xC, 0xC);

static void keepMaxField0xC_023C8920(Self023C8920* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023C8920, void, self, value);
    u32 current = self->mValue0xC;
    if (current == value) {
        return;
    }
    if ((s32)current < (s32)value) {
        self->mValue0xC = value;
    }
}

VERIFY(0x023C8920, keepMaxField0xC_023C8920);
