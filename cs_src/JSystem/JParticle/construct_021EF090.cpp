#include "paintsplash.h"

struct JPAFieldList021EF090 {
    u8 _opaque;
};

static JPAFieldList021EF090* construct_021EF090(JPAFieldList021EF090* self)
{
    PAINTSPLASH_FUNC(0x021EF090, JPAFieldList021EF090*, self);
    if (gabi::ea(self) == 0) {
        self = gabi::call<JPAFieldList021EF090*>(0x02413DACu, 0x0Cu);
    }
    if (gabi::ea(self) != 0) {
        gabi::call<void>(0x021EF050u, self);
    }
    return self;
}

VERIFY(0x021EF090, construct_021EF090);
