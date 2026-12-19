#include "paintsplash.h"
#include "Class_0263733C.h"

static u32 findNodeByFlagByte_0263733C(Class_0263733C* self)
{
    PAINTSPLASH_FUNC(0x0263733C, u32, self);
    u32 node = gabi::ea(self), next = self->field_0x8.get();
    while (gabi::load<u8>(next + 0x39u) == 0) {
        node = next, next = gabi::load<u32>(node + 8u);
    }
    return node;
}

VERIFY(0x0263733C, findNodeByFlagByte_0263733C);
