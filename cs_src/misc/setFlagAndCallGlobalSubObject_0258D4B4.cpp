#include "paintsplash.h"

struct FlaggedObject0258D4B4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0258D4B4, mField0x14, 0x14);

static void setFlagAndCallGlobalSubObject_0258D4B4()
{
    PAINTSPLASH_FUNC(0x0258D4B4, void);
    gabi::call<FlaggedObject0258D4B4*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
    gabi::call<void>(0x0260174Cu, gabi::load<u32>(0x100B5F78u) + 0x388u);
}
VERIFY(0x0258D4B4, setFlagAndCallGlobalSubObject_0258D4B4);
