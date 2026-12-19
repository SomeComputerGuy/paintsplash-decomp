#include "paintsplash.h"
#include "Class_024BA678.h"
#include "g_globals.h"

struct Derived024BA678 {
    u8 _pad0x120[0x120];
    be<u32> mFlags0x120;
};
PAINTSPLASH_OFFSET(Derived024BA678, mFlags0x120, 0x120);
struct FlaggedObject024BA678 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject024BA678, mField0x14, 0x14);

static void toggleFlagBit19_024BA678(Class_024BA678* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x024BA678, void, self, arg4);
    if ((self->field_0x0 | self->field_0x4) == 0u) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, self) == 0u) {
        return;
    }
    u32 again = gabi::call<u32>(0x02414A40, self);
    Derived024BA678* derived = gabi::call<Derived024BA678*>(0x02134D2C, again);
    if (arg4 != 0u) {
        derived->mFlags0x120 |= 0x00080000u;
    } else {
        derived->mFlags0x120 &= 0xFFF7FFFFu;
    }
    FlaggedObject024BA678* flagged = gabi::call<FlaggedObject024BA678*>(0x0211CF98, g_100B5F3C.get());
    flagged->mField0x14 = 1u;
}
VERIFY(0x024BA678, toggleFlagBit19_024BA678);
