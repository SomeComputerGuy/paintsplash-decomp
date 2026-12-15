#include "paintsplash.h"

struct J2DPrintColor02235974 {
    be<u32> mRgba;
};

PAINTSPLASH_OFFSET(J2DPrintColor02235974, mRgba, 0x0);

static J2DPrintColor02235974* construct02235974(J2DPrintColor02235974* color)
{
    PAINTSPLASH_FUNC(0x02235974, J2DPrintColor02235974*, color);
    if (color == nullptr) {
        color = gabi::call<J2DPrintColor02235974*>(0x02413DAC, 4u);
        if (color == nullptr) {
            return color;
        }
    }
    color->mRgba = 0xFFFFFFFFu;
    return color;
}

VERIFY(0x02235974, construct02235974);
