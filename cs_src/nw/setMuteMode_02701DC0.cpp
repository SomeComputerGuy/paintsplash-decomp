#include "paintsplash.h"
#include "Class_02701DC0.h"

static void setMuteMode_02701DC0(Class_02701DC0* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x02701DC0, void, self, mode);
    switch (mode) {
    case 0:
        self->field_0x15E = 0;
        break;
    case 1:
        self->field_0x15E = 1;
        break;
    case 2:
        gabi::call<void>(0x026F1870, self, 0xFFFFFFFF);
        gabi::call<void>(0x026F18F8, self);
        self->field_0x15E = 1;
        break;
    case 3:
        gabi::call<void>(0x0270188C, self);
        self->field_0x15E = 1;
        break;
    }
}

VERIFY(0x02701DC0, setMuteMode_02701DC0);
