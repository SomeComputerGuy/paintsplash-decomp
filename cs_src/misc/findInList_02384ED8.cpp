#include "paintsplash.h"
#include "Class_02384F44.h"

static u32 findInList02384ED8(Class_02384F44* self, u32 param)
{
    PAINTSPLASH_FUNC(0x02384ED8, u32, self, param);
    u32 node = gabi::load<u32>(self->field_0xA4);
    if (node == 0) {
        return 0;
    }
    for (;;) {
        if (gabi::call<u32>(0x0233B078, node, param) != 0) {
            return node;
        }
        node = gabi::load<u32>(node + 0x2BCu);
        if (node == 0) {
            return node;
        }
    }
}

VERIFY(0x02384ED8, findInList02384ED8);
