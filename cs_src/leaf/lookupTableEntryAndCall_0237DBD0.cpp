#include "paintsplash.h"
#include "Class_0237DBD0.h"

static u32 lookupTableEntryAndCall_0237DBD0(Class_0237DBD0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0237DBD0, u32, self, index);
    return gabi::call<u32>(0x026A3DD0, static_cast<u32>(self->field_0x30), gabi::load<u32>(static_cast<u32>(self->field_0x40) + (index << 2)));
}

VERIFY(0x0237DBD0, lookupTableEntryAndCall_0237DBD0);
