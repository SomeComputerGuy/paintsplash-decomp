#include "paintsplash.h"
#include "Class_023A3D64.h"

struct FieldPair023A3D64 {
    be<u32> mFirst0x00;
    be<u32> mSecond0x04;
};

PAINTSPLASH_OFFSET(FieldPair023A3D64, mFirst0x00, 0x00);
PAINTSPLASH_OFFSET(FieldPair023A3D64, mSecond0x04, 0x04);

static u32 call0239EAF8WithStackFieldPair_023A3D64(Class_023A3D64* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023A3D64, u32, self, argument);
    gabi::Local<FieldPair023A3D64> slot;
    slot->mFirst0x00 = self->field_0x190, slot->mSecond0x04 = self->field_0x198;
    return gabi::call<u32>(0x0239EAF8, self, argument, slot.get());
}

VERIFY(0x023A3D64, call0239EAF8WithStackFieldPair_023A3D64);
