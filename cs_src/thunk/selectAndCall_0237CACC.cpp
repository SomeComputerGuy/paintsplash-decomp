#include "paintsplash.h"
#include "Class_0237CACC.h"

static u32 selectAndCall_0237CACC(Class_0237CACC* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0237CACC, u32, self, flag);
    u32 target = flag == 0 ? (u32)self->field_0x10 : (u32)self->field_0xC;
    return gabi::call<u32>(0x0235A68C, target);
}

VERIFY(0x0237CACC, selectAndCall_0237CACC);
