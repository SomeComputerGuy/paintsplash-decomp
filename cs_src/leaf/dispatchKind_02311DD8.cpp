#include "paintsplash.h"

struct Object02311DD8 {
    u8 _pad0x0C[0x0C];
    be<u32> mKind0x0C;
};

PAINTSPLASH_OFFSET(Object02311DD8, mKind0x0C, 0x0C);

static void dispatchKind02311DD8(Object02311DD8* self)
{
    PAINTSPLASH_FUNC(0x02311DD8, void, self);
    u32 kind = self->mKind0x0C;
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
