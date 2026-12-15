#include "paintsplash.h"

struct Self025E8DCC {
    u8 _pad0xAC[0xAC];
    be<u32> mIndex0xAC;
    u8 _pad0x1A20[0x1A20 - 0xB0];
    be<u32> mContext0x1A20;
};

PAINTSPLASH_OFFSET(Self025E8DCC, mIndex0xAC, 0xAC);
PAINTSPLASH_OFFSET(Self025E8DCC, mContext0x1A20, 0x1A20);

static void updateState025E8DCC(Self025E8DCC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025E8DCC, void, self, argument);
    const u32 tableBase = 0x1008AB14u;
    if (gabi::load<u8>(tableBase + self->mIndex0xAC.get() * 0x30u + 0x19u) == 0) {
        return;
    }
    gabi::call<void>(0x025E8D98, self->mContext0x1A20.get());
    u32 mode = 0;
    if (gabi::load<u8>(tableBase + self->mIndex0xAC.get() * 0x30u + 0x18u) != 0) {
        mode = 0x10u;
    }
    gabi::call<void>(0x025E8DA4, self->mContext0x1A20.get(), mode);
    gabi::call<void>(0x025E8DB4, self->mContext0x1A20.get(), argument);
}

VERIFY(0x025E8DCC, updateState025E8DCC);
