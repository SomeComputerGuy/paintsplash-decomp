#include "paintsplash.h"

struct SlotDest0227CE50 {
    be<u32> mField0x00;
    u8 _pad0x14[0x14 - 0x04];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u8> mField0x1C;
};

PAINTSPLASH_OFFSET(SlotDest0227CE50, mField0x14, 0x14);
PAINTSPLASH_OFFSET(SlotDest0227CE50, mField0x18, 0x18);
PAINTSPLASH_OFFSET(SlotDest0227CE50, mField0x1C, 0x1C);

struct SlotSource0227CE50 {
    u8 _pad0x03[0x03];
    be<u8> mField0x03;
    u8 _pad0x08[0x08 - 0x04];
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(SlotSource0227CE50, mField0x03, 0x03);
PAINTSPLASH_OFFSET(SlotSource0227CE50, mField0x08, 0x08);

struct SlotResult0227CE50 {
    u8 _pad0x134[0x134];
    be<u32> mField0x134;
    be<u32> mField0x138;
};

PAINTSPLASH_OFFSET(SlotResult0227CE50, mField0x134, 0x134);
PAINTSPLASH_OFFSET(SlotResult0227CE50, mField0x138, 0x138);

static void fillSlotFromSource_0227CE50(SlotSource0227CE50* first, SlotDest0227CE50* dest, SlotSource0227CE50* source)
{
    PAINTSPLASH_FUNC(0x0227CE50, void, first, dest, source);
    dest->mField0x18 = source->mField0x08; dest->mField0x1C = source->mField0x03 != 0 ? 1 : 0;
    u32 result = gabi::call<u32>(0x021D7114, source, gabi::load<u32>(gabi::ea(first)));
    dest->mField0x14 = result; SlotResult0227CE50* resultObj = gabi::at<SlotResult0227CE50>(result);
    if ((s32)resultObj->mField0x134 == 1) {
        u32 table = resultObj->mField0x138;
        u32 fn = gabi::load<u32>(table + 0x24u);
        dest->mField0x00 = gabi::call_ptr<u32>(fn, result);
    } else {
        dest->mField0x00 = gabi::call<u32>(0x021D707C, source, gabi::load<u32>(gabi::ea(first)));
    }
}

VERIFY(0x0227CE50, fillSlotFromSource_0227CE50);
