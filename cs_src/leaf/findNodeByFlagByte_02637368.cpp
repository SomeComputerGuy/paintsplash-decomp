#include "paintsplash.h"
#include "Class_02637368.h"

static u32 findNodeByFlagByte_02637368(Class_02637368* self)
{
    PAINTSPLASH_FUNC(0x02637368, u32, self);
    u32 node = gabi::ea(self), next = self->field_0x0.get();
    while (gabi::load<u8>(next + 0x39u) == 0) {
        node = next, next = gabi::load<u32>(node);
    }
    return node;
}

VERIFY(0x02637368, findNodeByFlagByte_02637368);
