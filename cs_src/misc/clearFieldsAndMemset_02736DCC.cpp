#include "paintsplash.h"
#include "Class_02736DCC.h"

static void* clearFieldsAndMemset_02736DCC(Class_02736DCC* self)
{
    PAINTSPLASH_FUNC(0x02736DCC, void*, self);
    self->field_0xC = 0; self->field_0x34 = 0; self->field_0x8 = 0; self->field_0x38 = 0; self->field_0x30 = 0;
    return gabi::call<void*>(0xC0004898, reinterpret_cast<u8*>(self) + 0x3A, 0u, 6u);
}

VERIFY(0x02736DCC, clearFieldsAndMemset_02736DCC);
