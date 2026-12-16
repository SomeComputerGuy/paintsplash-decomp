#include "paintsplash.h"

struct SlotInner02138C14 {
    u8 _opaque;
};

struct SlotOwner02138C14 {
    u8 _pad0x1130[0x1130];
    be<u32> mField0x1130;
    be<u32> mField0x1134;
    be<u32> mField0x1138;
    be<u32> mField0x113C;
    u8 _pad0x1140[8];
    be<u32> mField0x1148;
    be<u32> mField0x114C;
    u8 _pad0x1150[0x24];
    be<u32> mField0x1174;
    u8 _pad0x1178[0x9C];
    be<u32> mField0x1214;
    u8 _pad0x1218[0x44];
    be<u32> mField0x125C;
    be<u32> mField0x1260;
    be<u32> mField0x1264;
    be<u32> mField0x1268;
    be<u32> mField0x126C;
    be<u32> mField0x1270;
    be<u32> mField0x1274;
    u8 _pad0x1278[4];
    be<u32> mField0x127C;
    u8 _pad0x1280[8];
    be<u32> mField0x1288;
};

PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1130, 0x1130);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1134, 0x1134);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1138, 0x1138);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x113C, 0x113C);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1148, 0x1148);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x114C, 0x114C);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1174, 0x1174);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1214, 0x1214);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x125C, 0x125C);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1260, 0x1260);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1264, 0x1264);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1268, 0x1268);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x126C, 0x126C);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1270, 0x1270);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1274, 0x1274);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x127C, 0x127C);
PAINTSPLASH_OFFSET(SlotOwner02138C14, mField0x1288, 0x1288);

struct WordPair02138C14 {
    be<u32> first;
    be<u32> second;
};

static void initSlots_02138C14(SlotOwner02138C14* self, WordPair02138C14* pairA, WordPair02138C14* pairB, u32 dataAddr)
{
    PAINTSPLASH_FUNC(0x02138C14, void, self, pairA, pairB, dataAddr);
    u32 selfAddr = gabi::ea(self);
    gabi::call<void>(0x021302F0, self);
    for (u32 i = 0; i < 27; i++) {
        gabi::call<void>(0x02133FCC, gabi::at<SlotInner02138C14>(selfAddr + 0x128 + i * 0x98));
    }
    self->mField0x1130 = 0;
    self->mField0x1134 = self->mField0x1130;
    for (u32 i = 0; i < 272; i += 4) {
        gabi::store<u32>(selfAddr + 0x10 + i, gabi::load<u32>(dataAddr + i));
    }
    self->mField0x1138 = pairA->first;
    self->mField0x113C = pairA->second ^ (u32)self->mField0x1138 ^ (u32)pairA->first;
    self->mField0x1288 = self->mField0x1134 ^ (u32)self->mField0x113C ^ (u32)pairA->second;
    self->mField0x1148 = pairB->first ^ (u32)self->mField0x1288 ^ (u32)self->mField0x1134;
    self->mField0x114C = pairB->second ^ (u32)self->mField0x1148 ^ (u32)pairB->first;
    self->mField0x1270 = (u32)self->mField0x114C ^ (u32)pairB->second ^ (u32)self->mField0x1288;
    self->mField0x1274 = self->mField0x1270;
    self->mField0x127C = self->mField0x1274;
    self->mField0x126C = self->mField0x127C;
    self->mField0x125C = self->mField0x126C;
    self->mField0x1260 = self->mField0x125C;
    {
        gabi::call<void>(0x02138B88, self);
    }
    self->mField0x1268 = 100u; self->mField0x1264 = self->mField0x1214;
    {
        gabi::call<void>(0x02138C04);
    }
}

VERIFY(0x02138C14, initSlots_02138C14);
