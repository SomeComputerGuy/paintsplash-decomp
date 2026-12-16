#include "paintsplash.h"

struct Object023A3D64 {
    u8 _pad0x190[0x190];
    be<u32> mField0x190;
    u8 _pad0x194[0x04];
    be<u32> mField0x198;
};

struct FieldPair023A3D64 {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
};

PAINTSPLASH_OFFSET(Object023A3D64, mField0x190, 0x190);
PAINTSPLASH_OFFSET(Object023A3D64, mField0x198, 0x198);
PAINTSPLASH_OFFSET(FieldPair023A3D64, mFirst0x00, 0x00);
PAINTSPLASH_OFFSET(FieldPair023A3D64, mSecond0x04, 0x04);

static u32 call0239EAF8WithStackFieldPair_023A3D64(Object023A3D64* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023A3D64, u32, self, argument);
    gabi::Local<FieldPair023A3D64> slot;
    slot->mFirst0x00 = self->mField0x190, slot->mSecond0x04 = self->mField0x198;
    return gabi::call<u32>(0x0239EAF8, self, argument, slot.get());
}

VERIFY(0x023A3D64, call0239EAF8WithStackFieldPair_023A3D64);
