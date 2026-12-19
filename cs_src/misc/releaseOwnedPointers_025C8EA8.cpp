#include "paintsplash.h"
#include "Class_025C8EA8.h"

static void releaseOwnedPointers_025C8EA8(Class_025C8EA8* self)
{
    PAINTSPLASH_FUNC(0x025C8EA8, void, self);
    u32 first = self->field_0x28.get();
    if (first) {
        gabi::call<void>(0x0241413C, first);
        self->field_0x28 = 0;
    }
    u32 second = self->field_0x30.get();
    if (second) {
        gabi::call<void>(0x0241413C, second);
        self->field_0x30 = 0;
    }
    u32 third = self->field_0x38.get();
    if (third) {
        gabi::call<void>(0x0241413C, third);
        self->field_0x38 = 0;
    }
}

VERIFY(0x025C8EA8, releaseOwnedPointers_025C8EA8);
