#include "paintsplash.h"

struct FlaggedObject0258CF24 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0258CF24, mField0x14, 0x14);

static void setFlagAndCallGlobalSubObject_0258CF24()
{
    PAINTSPLASH_FUNC(0x0258CF24, void);
    gabi::call<FlaggedObject0258CF24*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
    gabi::call<void>(0x02609A14u, gabi::load<u32>(0x100B5F78u) + 0x340u);
}
VERIFY(0x0258CF24, setFlagAndCallGlobalSubObject_0258CF24);
