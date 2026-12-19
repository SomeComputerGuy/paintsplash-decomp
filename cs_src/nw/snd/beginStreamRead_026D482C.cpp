#include "paintsplash.h"
#include "Class_026D482C.h"

static void beginStreamRead_026D482C(Class_026D482C* self)
{
    PAINTSPLASH_FUNC(0x026D482C, void, self);
    while (self->field_0x3A5.get() == 1) {
        u32 count = self->field_0x3A8.get();
        if (count) {
            self->field_0x3A8 = count + 1u;
            break;
        }
        self->field_0x398 = self->field_0x62B.get();
        gabi::call<void>(0x026D3BE4u, gabi::ea(self) + 0x314u, self->field_0x28C.get(), gabi::ea(self) + 0x3ACu, STR(0x100AA5CAu), gabi::ea(self) + 0x290u);
        self->field_0x3A8 = self->field_0x3A8.get() + 1u;
        break;
    }
}

VERIFY(0x026D482C, beginStreamRead_026D482C);
