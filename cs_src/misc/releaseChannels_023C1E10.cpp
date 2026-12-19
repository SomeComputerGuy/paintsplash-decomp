#include "paintsplash.h"
#include "Class_023C1E10.h"

PAINTSPLASH_OPAQUE(CountedObject023C1E10);

static u32 releaseChannels_023C1E10(Class_023C1E10* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023C1E10, u32, self, flags);
    u32 result = gabi::ea(self);
    if (gabi::ea(self) == 0)
        return result;
    result = self->field_0x8;
    if ((s32)result != 0)
        result = gabi::call<u32>(0x0241413C, result);
    result = self->field_0x4;
    if ((s32)result != 0)
        result = gabi::call<u32>(0x0241413C, result);
    result = self->field_0xC;
    if ((s32)result != 0)
        result = gabi::call<u32>(0x0241413C, result);
    if ((flags & 1u) != 0)
        result = gabi::call<u32>(0x0241406C, gabi::ea(self));
    return result;
}

VERIFY(0x023C1E10, releaseChannels_023C1E10);
