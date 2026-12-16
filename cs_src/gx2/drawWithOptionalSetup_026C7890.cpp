#include "paintsplash.h"

struct DrawObject026C7890 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    u8 _pad0x54[0x4C];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(DrawObject026C7890, mField0x04, 0x04);
PAINTSPLASH_OFFSET(DrawObject026C7890, mField0x54, 0x54);

static void drawWithOptionalSetup_026C7890(u32 unused3, u32 unused4, u32 context5, u32 arg6, u32 arg7, s32 arg8, DrawObject026C7890* object9)
{
    PAINTSPLASH_FUNC(0x026C7890, void, unused3, unused4, context5, arg6, arg7, arg8, object9);
    if (arg8 != 0)
        gabi::call<void>(0x026CDC68, unused3, (u32)arg8, unused4, arg6, arg7);
    if (object9 != nullptr) {
        gabi::call<void>(0xC0004EB0, context5, (u32)object9->mField0x04, 9u, (u32)object9->mField0x54, 0u, arg7);
    } else {
        gabi::call<void>(0xC0004EA8, context5, 4u, 0u, arg7);
    }
}

VERIFY(0x026C7890, drawWithOptionalSetup_026C7890);
