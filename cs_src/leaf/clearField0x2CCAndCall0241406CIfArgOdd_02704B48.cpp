#include "paintsplash.h"
#include "Class_02704B48.h"

static u32 clearField0x2CCAndCall0241406CIfArgOdd_02704B48(Class_02704B48* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02704B48, u32, self, arg4);
    if (self == nullptr) return 0;
    self->field_0x2CC = 0;
    if ((arg4 & 1u) == 0) return gabi::ea(self);
    return gabi::call<u32>(0x0241406C, self);
}

VERIFY(0x02704B48, clearField0x2CCAndCall0241406CIfArgOdd_02704B48);
