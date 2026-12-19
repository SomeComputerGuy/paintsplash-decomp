#include "paintsplash.h"
#include "Class_02311DD8.h"

static void dispatchKind02311DD8(Class_02311DD8* self)
{
    PAINTSPLASH_FUNC(0x02311DD8, void, self);
    u32 kind = self->field_0xC;
    if (kind > 6u) return;
    switch (kind) {
    case 0:
        gabi::tail_ptr<void>(0x02311864, self);
        break;
    case 1:
        gabi::tail_ptr<void>(0x02311AA4, self);
        break;
    case 2:
        gabi::tail_ptr<void>(0x02311ADC, self);
        break;
    case 3:
        gabi::tail_ptr<void>(0x02311BF8, self);
        break;
    case 4:
        gabi::tail_ptr<void>(0x02311C40, self);
        break;
    case 5:
        gabi::tail_ptr<void>(0x02311CF0, self);
        break;
    default:
        gabi::tail_ptr<void>(0x02311D28, self);
        break;
    }
}

VERIFY(0x02311DD8, dispatchKind02311DD8);
