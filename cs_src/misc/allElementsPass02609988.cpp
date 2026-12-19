#include "paintsplash.h"
#include "Class_02609988.h"

static u32 allElementsPass02609988(Class_02609988* self)
{
    PAINTSPLASH_FUNC(0x02609988, u32, self);
    u32 current = self->field_0x10.get(), finish = self->field_0x14.get();
    while (current != finish) {
        u32 element = *gabi::at<be<u32>>(current);
        if (((gabi::call<u32>(0x0233A9A8, element) ^ 1u) & 0xFFu) != 0) {
            break;
        }
        current += 4;
    }
    return current == finish ? 1u : 0u;
}
VERIFY(0x02609988, allElementsPass02609988);
