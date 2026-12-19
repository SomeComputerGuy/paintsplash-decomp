#include "paintsplash.h"
#include "Class_02096CBC.h"

static void storeField0x34AndCallChain_0204C964(Class_02096CBC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0204C964, void, self, value);
    self->field_0x34 = value;
    gabi::call<void>(0x0204BCBCu, self);
    gabi::call<void>(0x0204BF70u, self);
    gabi::call<void>(0x0204C12Cu, self);
    gabi::call<void>(0x0204C1E8u, self);
}

VERIFY(0x0204C964, storeField0x34AndCallChain_0204C964);
