#include "paintsplash.h"
#include "Class_0233A13C.h"

static void update0233A13C(Class_0233A13C* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0233A13C, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->field_0x2B4 = 0x10038C1C;
    u32 result = gabi::call<u32>(0x02414A40, &self->field_0x298);
    if (result != 0) {
        gabi::call<void>(0x025E1E1C, result);
    }
    self->field_0x298 = 0, self->field_0x29C = 0;
    u32 result2 = gabi::call<u32>(0x02414A40, &self->field_0x2A0);
    if (result2 != 0) {
        gabi::call<void>(0x025E1E1C, result2);
    }
    u32 field0x2B8 = self->field_0x2B8; self->field_0x2A0 = 0; self->field_0x2A4 = 0;
    gabi::call<void>(0x02339DD0, field0x2B8);
    gabi::call<void>(0x0233AEC0, self, 0);
    if ((param & 1) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0233A13C, update0233A13C);
