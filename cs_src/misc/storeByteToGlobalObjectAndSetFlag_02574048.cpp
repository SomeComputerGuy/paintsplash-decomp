#include "paintsplash.h"

struct FlaggedObject02574048 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject02574048, mField0x14, 0x14);
struct ByteObject02574048 {
    u8 _pad0x921E[0x921E];
    be<u8> mByte0x921E;
};
PAINTSPLASH_OFFSET(ByteObject02574048, mByte0x921E, 0x921E);

static void storeByteToGlobalObjectAndSetFlag_02574048(u32 argument)
{
    PAINTSPLASH_FUNC(0x02574048, void, argument);
    gabi::call<FlaggedObject02574048*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu))->mField0x14 = (gabi::at<ByteObject02574048>(gabi::load<u32>(0x100B5F20u))->mByte0x921E = static_cast<u8>(argument), 1u);
}
VERIFY(0x02574048, storeByteToGlobalObjectAndSetFlag_02574048);
