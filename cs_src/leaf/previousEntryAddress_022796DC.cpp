#include "paintsplash.h"
#include "Class_022796DC.h"

static u32 previousEntryAddress_022796DC(Class_022796DC* self)
{
    PAINTSPLASH_FUNC(0x022796DC, u32, self);
    return self->mBase + self->mIndex * 0x78u - 0x78u;
}

VERIFY(0x022796DC, previousEntryAddress_022796DC);
