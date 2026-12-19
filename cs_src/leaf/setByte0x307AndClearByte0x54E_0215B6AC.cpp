#include "paintsplash.h"
#include "Class_0215B6AC.h"

static void setByte0x307AndClearByte0x54E_0215B6AC(Class_0215B6AC* self)
{
    PAINTSPLASH_FUNC(0x0215B6AC, void, self);
    self->field_0x54E = 0; self->field_0x307 = 1;
}

VERIFY(0x0215B6AC, setByte0x307AndClearByte0x54E_0215B6AC);
