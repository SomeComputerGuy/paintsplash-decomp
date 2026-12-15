#include "paintsplash.h"

struct Self025C7E30 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x48[0x48 - 0xC];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Self025C7E30, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self025C7E30, mField0x48, 0x48);

static void setVtableAndInit_025C7E30(Self025C7E30* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x025C7E30, void, self, flag);
    if (self == nullptr) {
        return;
    }
    self->mField0x48 = 0x1008802Cu;
    gabi::call<void>(0x025C7DCC, self);
    self->mField0x8 = 0x100AB984u;
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x025C7E30, setVtableAndInit_025C7E30);
