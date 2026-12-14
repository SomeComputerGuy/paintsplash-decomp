#include "paintsplash.h"

struct ClearField0x64022F1DCCObj {
    u8 _pad0x64[0x64];
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(ClearField0x64022F1DCCObj, mField0x64, 0x64);

static void clearField0x64022F1DCC(ClearField0x64022F1DCCObj* self)
{
    PAINTSPLASH_FUNC(0x022F1DCC, void, self);
    self->mField0x64 = 0;
}
VERIFY(0x022F1DCC, clearField0x64022F1DCC);
