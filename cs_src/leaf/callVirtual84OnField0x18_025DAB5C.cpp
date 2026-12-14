#include "paintsplash.h"

struct Vtable025DAB5C {
    u8 _pad0x84[0x84];
    be<u32> mField0x84;
};

struct Object025DAB5C {
    u8 _pad0x18[0x18];
    gptr<Vtable025DAB5C> mField0x18;
};

PAINTSPLASH_OFFSET(Vtable025DAB5C, mField0x84, 0x84);
PAINTSPLASH_OFFSET(Object025DAB5C, mField0x18, 0x18);

static void callVirtual84OnField0x18_025DAB5C(Object025DAB5C* self)
{
    PAINTSPLASH_FUNC(0x025DAB5C, void, self);
    u32 function = self->mField0x18->mField0x84;
    gabi::tail_ptr<void>(function, gabi::at<Object025DAB5C>(gabi::ea(self) + 0x10u));
}

VERIFY(0x025DAB5C, callVirtual84OnField0x18_025DAB5C);
