#include "paintsplash.h"
#include "Class_02191720.h"

static u32 initMember0x288AndClearByte0x1F46_02191720(Class_02191720* self)
{
    PAINTSPLASH_FUNC(0x02191720, u32, self);
    u8* member = reinterpret_cast<u8*>(self) + 0x288;
    gabi::call<void>(0x026318A8, member, 0x1001F790u);
    u32 result = gabi::call<u32>(0x02631824, member, 0x1001F784u);
    self->field_0x1F46 = 0;
    return result;
}

VERIFY(0x02191720, initMember0x288AndClearByte0x1F46_02191720);
