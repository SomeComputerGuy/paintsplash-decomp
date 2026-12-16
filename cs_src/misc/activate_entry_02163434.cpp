#include "paintsplash.h"

struct ActivateObj02163434 {
    u8 _pad0x24[0x24];
    be<u32> mMid0x24;
};

struct Activate02163434 {
    u8 _pad0x57CC[0x57CC];
    be<u32> mIndex0x57CC;
};

PAINTSPLASH_OFFSET(Activate02163434, mIndex0x57CC, 0x57CC);

static void activateEntry_02163434(Activate02163434* self)
{
    PAINTSPLASH_FUNC(0x02163434, void, self);
    u32 index = self->mIndex0x57CC;
    u32 entryEa = gabi::ea(self) + index * 0x28u;
    u32 objEa = *gabi::at<be<u32>>(entryEa + 0x38u);
    if (objEa != 0) {
        u32 midEa = *gabi::at<be<u32>>(objEa + 0x24u);
        u32 fn = *gabi::at<be<u32>>(midEa + 0xB4u);
        u32 resultEa = gabi::call_ptr<u32>(fn, gabi::at<ActivateObj02163434>(objEa));
        *gabi::at<be<u32>>(resultEa + 0x88u) |= 0x08000000u;
    }
}

VERIFY(0x02163434, activateEntry_02163434);
