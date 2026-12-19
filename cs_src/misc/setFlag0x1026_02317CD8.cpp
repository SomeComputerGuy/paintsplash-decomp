#include "paintsplash.h"
#include "Class_02317CD8.h"

static void setFlag0x1026_02317CD8(Class_02317CD8* self)
{
    PAINTSPLASH_FUNC(0x02317CD8, void, self);
    self->field_0x1026 = 1;
}

VERIFY(0x02317CD8, setFlag0x1026_02317CD8);
