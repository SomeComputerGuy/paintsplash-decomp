#include "paintsplash.h"

struct Object026FC8C0 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object026FC8C0, mField0x4, 0x4);

static u32 call026EA04CWithField0x4IfSet_026FC8C0(Object026FC8C0* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x026FC8C0, u32, self, arg4, arg5);
    u32 field = self->mField0x4;
    if (field == 0) return field;
    return gabi::call<u32>(0x026EA04C, field, 0u, arg4, arg5);
}

VERIFY(0x026FC8C0, call026EA04CWithField0x4IfSet_026FC8C0);
