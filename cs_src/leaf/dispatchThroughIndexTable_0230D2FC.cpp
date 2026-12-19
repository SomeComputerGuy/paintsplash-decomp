#include "paintsplash.h"
#include "Class_10036394.h"

static void dispatchThroughIndexTable_0230D2FC(Class_10036394* self)
{
    PAINTSPLASH_FUNC(0x0230D2FC, void, self);
    u32 index = self->field_0xC;
    if (index > 10u) return;
    u32 selector = gabi::load<u8>(0x10036318u + index);
    u32 function = gabi::load<u32>(self->field_0x8 + selector + 4u);
    gabi::tail_ptr<void>(function, self);
}

VERIFY(0x0230D2FC, dispatchThroughIndexTable_0230D2FC);
