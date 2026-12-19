#include "paintsplash.h"
#include "Class_025DA3DC.h"

static u32 getByte7F_025DA3DC(Class_025DA3DC* self)
{
    PAINTSPLASH_FUNC(0x025DA3DC, u32, self);
    return self->field_0x7D.get() == 0 ? self->field_0x7F.get() : 0;
}

VERIFY(0x025DA3DC, getByte7F_025DA3DC);
