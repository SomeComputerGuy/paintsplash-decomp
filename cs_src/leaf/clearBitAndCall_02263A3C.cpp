#include "paintsplash.h"
#include "Class_02263A3C.h"

PAINTSPLASH_OPAQUE(Target02263A3C);

static void clearBitAndCall_02263A3C(Class_02263A3C* self)
{
    PAINTSPLASH_FUNC(0x02263A3C, void, self);
    self->field_0x520 &= 0xFFFFBFFFu;
    gabi::call<void>(0x02271478, gabi::at<Target02263A3C>(gabi::ea(self) + 0x67Cu));
}

VERIFY(0x02263A3C, clearBitAndCall_02263A3C);
