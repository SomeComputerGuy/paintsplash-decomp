#include "paintsplash.h"
#include "Class_0238B314.h"

static void releaseField0x70_0238B314(Class_0238B314* self)
{
    PAINTSPLASH_FUNC(0x0238B314, void, self);
    u32 current = self->field_0x70;
    if (current == 0) return;
    gabi::call<void>(0x02383224u, (u32)*gabi::at<be<u32>>(0x100B5EC8u & 0xFFFFFFFCu), current),
        self->field_0x70 = 0;
}

VERIFY(0x0238B314, releaseField0x70_0238B314);
