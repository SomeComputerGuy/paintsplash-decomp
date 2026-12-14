#include "paintsplash.h"

struct Holder026423BC {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Holder026423BC, mField0xC, 0xC);

static u32 call0222167CWithGlobal100B5F58AndField0xC_026423BC(Holder026423BC* self, u32 unused)
{
    PAINTSPLASH_FUNC(0x026423BC, u32, self, unused);
    (void)unused;
    u32 globalValue = *gabi::at<be<u32>>(0x100B5F58u);
    return gabi::call<u32>(0x0222167C, globalValue, self->mField0xC.get());
}

VERIFY(0x026423BC, call0222167CWithGlobal100B5F58AndField0xC_026423BC);
