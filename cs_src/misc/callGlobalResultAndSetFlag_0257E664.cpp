#include "paintsplash.h"

struct FlaggedObject0257E664 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0257E664, mField0x14, 0x14);

static void callGlobalResultAndSetFlag_0257E664()
{
    PAINTSPLASH_FUNC(0x0257E664, void);
    u32 result = gabi::call<u32>(0x02323844u, gabi::load<u32>(0x100B5EF0u));
    gabi::call<void>(0x0231B378u, result);
    gabi::call<FlaggedObject0257E664*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}
VERIFY(0x0257E664, callGlobalResultAndSetFlag_0257E664);
