#include "paintsplash.h"

static u32 call022A50A4OnGlobalNegated_026059E4()
{
    PAINTSPLASH_FUNC(0x026059E4, u32);
    return (gabi::call<u32>(0x022A50A4, gabi::load<u32>(0x100B5F24u)) ^ 1u) & 0xFFu;
}

VERIFY(0x026059E4, call022A50A4OnGlobalNegated_026059E4);
