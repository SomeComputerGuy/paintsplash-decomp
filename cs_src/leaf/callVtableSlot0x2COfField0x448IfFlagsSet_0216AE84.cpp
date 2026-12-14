#include "paintsplash.h"

struct Vtable0216AE84 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunction0x2C;
};

struct Callee0216AE84 {
    u8 _pad0x4[0x4];
    gptr<Vtable0216AE84> mVtable0x4;
};

struct Object0216AE84 {
    u8 _pad0x9[0x9];
    be<u8> mFlag0x9;
    u8 _pad0xA[0x43E];
    gptr<Callee0216AE84> mField0x448;
    u8 _pad0x44C[0x25];
    be<u8> mFlag0x471;
};

PAINTSPLASH_OFFSET(Vtable0216AE84, mFunction0x2C, 0x2C);
PAINTSPLASH_OFFSET(Callee0216AE84, mVtable0x4, 0x4);
PAINTSPLASH_OFFSET(Object0216AE84, mFlag0x9, 0x9);
PAINTSPLASH_OFFSET(Object0216AE84, mField0x448, 0x448);
PAINTSPLASH_OFFSET(Object0216AE84, mFlag0x471, 0x471);

static void callVtableSlot0x2COfField0x448IfFlagsSet_0216AE84(Object0216AE84* self)
{
    PAINTSPLASH_FUNC(0x0216AE84, void, self);
    if (self->mFlag0x9 != 0 && self->mFlag0x471 != 0) {
        Callee0216AE84* callee = self->mField0x448;
        gabi::call_ptr<void>(callee->mVtable0x4->mFunction0x2C, callee);
    }
}

VERIFY(0x0216AE84, callVtableSlot0x2COfField0x448IfFlagsSet_0216AE84);
