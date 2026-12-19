#include "paintsplash.h"
#include "Class_026009A0.h"

static u32 allElementsPass026009A0(Class_026009A0* self)
{
    PAINTSPLASH_FUNC(0x026009A0, u32, self);
    u32 current = self->field_0x18.get(), finish = self->field_0x1C.get();
    while (current != finish) {
        u32 element = *gabi::at<be<u32>>(current);
        if (((gabi::call<u32>(0x0233A9A8, element) ^ 1u) & 0xFFu) != 0) {
            break;
        }
        current += 4;
    }
    return current == finish ? 1u : 0u;
}
VERIFY(0x026009A0, allElementsPass026009A0);
