#include "paintsplash.h"
#include "Class_02436E84.h"

static void clearFields_02436F6C(Class_02436E84* self)
{
    PAINTSPLASH_FUNC(0x02436F6C, void, self);
    self->mHigh = self->field_0x30 = self->mLow = self->field_0x28 = 0;
}

VERIFY(0x02436F6C, clearFields_02436F6C);
