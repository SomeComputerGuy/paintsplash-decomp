#include "paintsplash.h"
#include "Class_022ED5D8.h"

static u32 forwardField0xA8Plus0x10022ED5D8(Class_022ED5D8* self)
{
    PAINTSPLASH_FUNC(0x022ED5D8, u32, self);
    return gabi::call<u32>(0x0226DBCC, gabi::at<u8>(self->field_0xA8 + 0x10u));
}
VERIFY(0x022ED5D8, forwardField0xA8Plus0x10022ED5D8);
