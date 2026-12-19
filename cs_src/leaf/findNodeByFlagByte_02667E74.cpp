#include "paintsplash.h"
#include "Class_02667E74.h"

static u32 findNodeByFlagByte_02667E74(Class_02667E74* self)
{
    PAINTSPLASH_FUNC(0x02667E74, u32, self);
    u32 node = gabi::ea(self), next = self->field_0x0.get();
    while (gabi::load<u8>(next + 0x21u) == 0) {
        node = next, next = gabi::load<u32>(node);
    }
    return node;
}

VERIFY(0x02667E74, findNodeByFlagByte_02667E74);
