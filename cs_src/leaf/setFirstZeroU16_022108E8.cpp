#include "paintsplash.h"

struct U16Array022108E8 {
    be<u16> mItems[99];
};

PAINTSPLASH_SIZE(U16Array022108E8, 198);

static void setFirstZeroU16_022108E8(U16Array022108E8* values, u32 value)
{
    PAINTSPLASH_FUNC(0x022108E8, void, values, value);
    for (u32 i = 0; i < 99; ++i) {
        if (values->mItems[i] == 0) {
            values->mItems[i] = (u16)value;
            return;
        }
    }
}

VERIFY(0x022108E8, setFirstZeroU16_022108E8);
