#include "paintsplash.h"

struct FlaggedObject025741F0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject025741F0, mField0x14, 0x14);

static void registerArgumentWithGlobalAndSetFlag_025741F0(u32 argument)
{
    PAINTSPLASH_FUNC(0x025741F0, void, argument);
    gabi::call<void>(0x02300C84u, gabi::load<u32>(0x100B5F20u), argument);
    gabi::call<FlaggedObject025741F0*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = 1;
}
VERIFY(0x025741F0, registerArgumentWithGlobalAndSetFlag_025741F0);
