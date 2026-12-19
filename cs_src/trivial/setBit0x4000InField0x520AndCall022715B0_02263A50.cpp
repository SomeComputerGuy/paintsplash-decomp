#include "paintsplash.h"
#include "Class_02263A50.h"

static void setBit0x4000InField0x520AndCall022715B0_02263A50(Class_02263A50* self)
{
    PAINTSPLASH_FUNC(0x02263A50, void, self);
    self->field_0x520 |= 0x4000u;
    gabi::call<void>(0x022715B0, gabi::ea(self) + 0x67Cu);
}

VERIFY(0x02263A50, setBit0x4000InField0x520AndCall022715B0_02263A50);
