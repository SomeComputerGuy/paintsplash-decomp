#include "paintsplash.h"
#include "Class_026EF054.h"

static void clearEachSlot_026EF054(Class_026EF054* self)
{
    PAINTSPLASH_FUNC(0x026EF054, void, self);
    u32 selfAddr = gabi::ea(self), current = gabi::load<u32>(selfAddr + 0x19Cu);
    if (current != 0) {
        current = gabi::call<u32>(0x026EF020, current);
    }
    u32 count = self->field_0x49C, index = 0;
    while (index < count) {
        u32 slotAddr = selfAddr + 0x4A8u + index * 0x4C8u;
        current = gabi::load<u32>(slotAddr);
        if (current != 0) {
            current = gabi::call<u32>(0x026DC050, current);
            count = self->field_0x49C;
        }
        index += 1;
    }
    if (self->field_0x18C != 0) {
        current = gabi::call<u32>(0x026D5C78, current);
        gabi::call<void>(0x026E9558, current, selfAddr + 0x178);
        self->field_0x18C = 0;
    }
    if (self->field_0x25 != 0) {
        self->field_0x25 = 0;
    }
}

VERIFY(0x026EF054, clearEachSlot_026EF054);
