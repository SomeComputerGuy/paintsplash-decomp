#include "paintsplash.h"
#include "Class_02637310.h"

static u32 findNodeByFlagByte_02637310(Class_02637310* self)
{
    PAINTSPLASH_FUNC(0x02637310, u32, self);
    u32 node = gabi::ea(self), next = self->field_0x8.get();
    while (gabi::load<u8>(next + 0x15u) == 0) {
        node = next, next = gabi::load<u32>(node + 8u);
    }
    return node;
}

VERIFY(0x02637310, findNodeByFlagByte_02637310);
