#include "paintsplash.h"
#include "Class_022F1DCC.h"

static void clearField0x64022F1DCC(Class_022F1DCC* self)
{
    PAINTSPLASH_FUNC(0x022F1DCC, void, self);
    self->field_0x64 = 0;
}
VERIFY(0x022F1DCC, clearField0x64022F1DCC);
