#include "paintsplash.h"

struct Owner026FFE6C {
    u8 _opaque;
};

static u32 call026FF02CWithZeros_026FFE6C(Owner026FFE6C* self, u32 value0x4, u32 value0x5)
{
    PAINTSPLASH_FUNC(0x026FFE6C, u32, self, value0x4, value0x5);
    return gabi::call<u32>(0x026FF02C, self, value0x4, value0x5, 0u, 0u, 0u);
}

VERIFY(0x026FFE6C, call026FF02CWithZeros_026FFE6C);
