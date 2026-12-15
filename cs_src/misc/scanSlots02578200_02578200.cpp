#include "paintsplash.h"

struct Obj02578200 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Obj02578200, mField0x14, 0x14);

static void scanSlots02578200()
{
    PAINTSPLASH_FUNC(0x02578200, void);
    u32 result = 0;
    for (u32 index = 0; index < 4; index++) {
        result = gabi::call<u32>(0x02318160, gabi::load<u32>(0x100B5F08u), index);
        if (result != 0) {
            break;
        }
    }
    u32 first = gabi::call<u32>(0x02317DAC, result);
    gabi::call<void>(0x02313D8C, first, 0u);
    for (u32 index = 0; index < 4; index++) {
        result = gabi::call<u32>(0x02318160, gabi::load<u32>(0x100B5F08u), index);
        if (result != 0) {
            break;
        }
    }
    u32 second = gabi::call<u32>(0x02317DB4, result);
    gabi::call<void>(0x02313D8C, second, 0u);
    gabi::at<Obj02578200>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1;
}

VERIFY(0x02578200, scanSlots02578200);
