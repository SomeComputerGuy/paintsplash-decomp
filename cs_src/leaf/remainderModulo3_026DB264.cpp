#include "paintsplash.h"

static u32 remainderModulo3_026DB264(u32 value)
{
    PAINTSPLASH_FUNC(0x026DB264, u32, value);
    return (u32)((s32)value % 3);
}

VERIFY(0x026DB264, remainderModulo3_026DB264);
