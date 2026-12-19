#include "paintsplash.h"
#include "g_globals.h"

struct Holder02496E3C {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(Holder02496E3C, mField0x7C, 0x7C);

struct FlaggedObject02496E3C {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02496E3C, mFlag0x14, 0x14);

static void callWithGlobalFloatAndMark_02496E3C()
{
    PAINTSPLASH_FUNC(0x02496E3C, void);
    gabi::call<void>(0x0212AC14, gabi::at<Holder02496E3C>(g_100B5F40.get())->mField0x7C.get(), 0, 13, g_10054ABC.get()); u32 flagged = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlaggedObject02496E3C>(flagged)->mFlag0x14 = 1;
}

VERIFY(0x02496E3C, callWithGlobalFloatAndMark_02496E3C);
