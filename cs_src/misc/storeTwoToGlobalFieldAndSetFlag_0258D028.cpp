#include "paintsplash.h"

struct FlaggedObject0258D028 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0258D028, mField0x14, 0x14);
struct GlobalObject0258D028 {
    u8 _pad[0x5C0];
    be<u32> mField0x5C0;
};
PAINTSPLASH_OFFSET(GlobalObject0258D028, mField0x5C0, 0x5C0);

static void storeTwoToGlobalFieldAndSetFlag_0258D028()
{
    PAINTSPLASH_FUNC(0x0258D028, void);
    gabi::call<FlaggedObject0258D028*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = (gabi::at<GlobalObject0258D028>(gabi::load<u32>(0x100B5F78u))->mField0x5C0 = 2u, 1u);
}
VERIFY(0x0258D028, storeTwoToGlobalFieldAndSetFlag_0258D028);
