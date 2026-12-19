#include "paintsplash.h"
#include "Class_022A9200.h"

static void setFlag0x3C_022A980C(Class_022A9200* self)
{
    PAINTSPLASH_FUNC(0x022A980C, void, self);
    self->mFlagByte0x3C = 1;
}

VERIFY(0x022A980C, setFlag0x3C_022A980C);
