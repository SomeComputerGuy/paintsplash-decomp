#include "paintsplash.h"
#include "Class_026D4CDC.h"
static s32 readSlice026D4CDC(Class_026D4CDC* self, void* dest, u32 bytes)
{
    PAINTSPLASH_FUNC(0x026D4CDC, s32, self, dest, bytes);
    u32 end = self->field_0x90 + self->field_0x94, current = self->field_0x88 + (end - end);
    if (current + bytes > end) bytes = (end - current + 31u) & 0xFFFFFFE0u;
    return gabi::call<s32>(0x026D3E00u, self, dest, bytes);
}
VERIFY(0x026D4CDC, readSlice026D4CDC);
