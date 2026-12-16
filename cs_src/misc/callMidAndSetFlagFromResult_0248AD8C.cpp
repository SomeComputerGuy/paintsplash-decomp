#include "paintsplash.h"

struct FlagObj0248AD8C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlagObj0248AD8C, mField0x14, 0x14);
struct GlobalPtr0248AD8C {
    be<u32> mPtr;
};

struct Mid0248AD8C {
    u8 _pad0x94[0x94];
    be<u32> mField0x94;
};
PAINTSPLASH_OFFSET(Mid0248AD8C, mField0x94, 0x94);
static void callMidAndSetFlagFromResult_0248AD8C()
{
    PAINTSPLASH_FUNC(0x0248AD8C, void);
    u32 mid = gabi::at<GlobalPtr0248AD8C>((0x100B5F40u & ~3u))->mPtr.get();
    u32 result = gabi::call<u32>(0x02124598, gabi::at<Mid0248AD8C>(mid)->mField0x94.get());
    auto* flagObj = gabi::call<FlagObj0248AD8C*>(0x0211CF98, gabi::at<GlobalPtr0248AD8C>((0x100B5F3Cu & ~3u))->mPtr.get());
    flagObj->mField0x14 = result ^ 1u;
}
VERIFY(0x0248AD8C, callMidAndSetFlagFromResult_0248AD8C);
