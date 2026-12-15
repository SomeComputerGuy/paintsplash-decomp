#include "paintsplash.h"

struct FlaggedObject0257E6A4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0257E6A4, mField0x14, 0x14);

static void setFlagAndCallGlobalResult_0257E6A4()
{
    PAINTSPLASH_FUNC(0x0257E6A4, void);
    gabi::call<FlaggedObject0257E6A4*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
    u32 result = gabi::call<u32>(0x02323844u, gabi::load<u32>(0x100B5EF0u));
    gabi::call<void>(0x0231B294u, result);
}
VERIFY(0x0257E6A4, setFlagAndCallGlobalResult_0257E6A4);
