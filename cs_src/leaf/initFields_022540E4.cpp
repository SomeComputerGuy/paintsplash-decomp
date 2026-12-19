#include "paintsplash.h"
#include "Class_022540E4.h"

static void initFields_022540E4(Class_022540E4* self, u32 firstValue, u32 secondValue, u32 thirdValue)
{
    PAINTSPLASH_FUNC(0x022540E4, void, self, firstValue, secondValue, thirdValue);
    self->field_0x1C = thirdValue; self->field_0x18 = secondValue; self->field_0x20 = 0; self->field_0x8 = 0; self->field_0xC = 0; self->field_0x10 = 0; self->field_0x14 = 0; self->field_0x0 = firstValue;
}

VERIFY(0x022540E4, initFields_022540E4);
