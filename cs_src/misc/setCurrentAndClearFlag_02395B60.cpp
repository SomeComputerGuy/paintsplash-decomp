#include "paintsplash.h"

struct Holder02395B60 {
    u8 _pad0x30[0x30];
    be<u32> mCurrent;
    be<u8> mField0x34;
};

PAINTSPLASH_OFFSET(Holder02395B60, mCurrent, 0x30);
PAINTSPLASH_OFFSET(Holder02395B60, mField0x34, 0x34);

static void setCurrentAndClearFlag_02395B60(Holder02395B60* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02395B60, void, self, value);
    const u32 current = self->mCurrent;
    if (current != 0) {
        const u32 vtable = gabi::load<u32>(current + 0x1C);
        gabi::call_ptr<void>(gabi::load<u32>(vtable + 12), current, 3);
    }
    self->mCurrent = value;
    const u32 storedCurrent = self->mCurrent;
    self->mField0x34 = (u8)(storedCurrent - value);
}

VERIFY(0x02395B60, setCurrentAndClearFlag_02395B60);
