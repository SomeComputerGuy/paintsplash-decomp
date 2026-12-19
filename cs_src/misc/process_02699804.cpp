#include "paintsplash.h"
#include "Class_02699804.h"

static u32 process02699804(Class_02699804* self, u32 argument, u32 limit)
{
    PAINTSPLASH_FUNC(0x02699804, u32, self, argument, limit);
    u32 size = gabi::call<u32>(0x026997BC, self, argument, limit);
    if (size > limit) {
        return 0;
    }
    u32 divisor = self->mDivisor0x6;
    u32 chunk = (self->mArgument0x48 = argument, divisor != 0 ? size / divisor : 0);
    gabi::call<void>(0x026997E4, gabi::ea(self) + 0x18u, argument, chunk, divisor);
    gabi::call<void>(0xC00043E0, self->field_0x18.get(), size);
    self->mFlags0x4 = (u16)(self->mFlags0x4.get() | 1u);
    return 1;
}

VERIFY(0x02699804, process02699804);
