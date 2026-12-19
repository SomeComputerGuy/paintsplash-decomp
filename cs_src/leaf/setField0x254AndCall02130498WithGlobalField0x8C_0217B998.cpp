#include "paintsplash.h"
#include "Class_0217B998.h"
#include "g_globals.h"

static void setField0x254AndCall02130498WithGlobalField0x8C_0217B998(Class_0217B998* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0217B998, void, self, value);
    self->field_0x254 = value;
    u32 globalObject = g_100B5F40.get();
    if (globalObject == 0) return;
    gabi::call<void>(0x02130498, gabi::load<u32>(globalObject + 0x8Cu));
}

VERIFY(0x0217B998, setField0x254AndCall02130498WithGlobalField0x8C_0217B998);
