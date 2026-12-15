#include "paintsplash.h"

struct Obj02736DCC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x20];
    be<u8> mField0x30;
    u8 _pad0x31[0x3];
    be<u32> mField0x34;
    be<u16> mField0x38;
    u8 _pad0x3A[0x2];
};

PAINTSPLASH_OFFSET(Obj02736DCC, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Obj02736DCC, mField0x38, 0x38);

static void* clearFieldsAndMemset_02736DCC(Obj02736DCC* self)
{
    PAINTSPLASH_FUNC(0x02736DCC, void*, self);
    self->mField0xC = 0; self->mField0x34 = 0; self->mField0x8 = 0; self->mField0x38 = 0; self->mField0x30 = 0;
    return gabi::call<void*>(0xC0004898, reinterpret_cast<u8*>(self) + 0x3A, 0u, 6u);
}

VERIFY(0x02736DCC, clearFieldsAndMemset_02736DCC);
