#include "paintsplash.h"
struct UpdateBits026A3620 { be<u32> mField0x0; };
static void updateBits026A3620(UpdateBits026A3620* self, s32 arg)
{
    PAINTSPLASH_FUNC(0x026A3620, void, self, arg);
    u32 value = self->mField0x0;
    value = ((((u32)arg << 19) | ((u32)arg >> 13)) & 0x00380000u) | (value & 0xFFC7FFFFu);
    if (arg != 0) value |= 0x4800u;
    else value &= 0xFFFFB7FFu;
    self->mField0x0 = value;
}
VERIFY(0x026A3620, updateBits026A3620);
