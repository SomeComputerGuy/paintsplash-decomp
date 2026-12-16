#include "paintsplash.h"

struct Flagged0253DC40 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged0253DC40, mField0x14, 0x14);

static void setGlobalFlagAndUpdate_0253DC40()
{
    PAINTSPLASH_FUNC(0x0253DC40, void);
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Flagged0253DC40>(flagged)->mField0x14 = 1;
    gabi::call<void>(0x022B5A64, gabi::load<u32>(0x100B5EECu));
}

VERIFY(0x0253DC40, setGlobalFlagAndUpdate_0253DC40);
