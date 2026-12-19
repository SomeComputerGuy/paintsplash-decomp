#include "paintsplash.h"
#include "Class_02138C14.h"

struct SlotInner02138C14 {
    u8 _opaque;
};

struct WordPair02138C14 {
    be<u32> first;
    be<u32> second;
};

static void initSlots_02138C14(Class_02138C14* self, WordPair02138C14* pairA, WordPair02138C14* pairB, u32 dataAddr)
{
    PAINTSPLASH_FUNC(0x02138C14, void, self, pairA, pairB, dataAddr);
    u32 selfAddr = gabi::ea(self);
    gabi::call<void>(0x021302F0, self);
    for (u32 i = 0; i < 27; i++) {
        gabi::call<void>(0x02133FCC, gabi::at<SlotInner02138C14>(selfAddr + 0x128 + i * 0x98));
    }
    self->field_0x1130 = 0;
    self->field_0x1134 = self->field_0x1130;
    for (u32 i = 0; i < 272; i += 4) {
        gabi::store<u32>(selfAddr + 0x10 + i, gabi::load<u32>(dataAddr + i));
    }
    self->field_0x1138 = pairA->first;
    self->field_0x113C = pairA->second ^ (u32)self->field_0x1138 ^ (u32)pairA->first;
    self->field_0x1288 = self->field_0x1134 ^ (u32)self->field_0x113C ^ (u32)pairA->second;
    self->field_0x1148 = pairB->first ^ (u32)self->field_0x1288 ^ (u32)self->field_0x1134;
    self->field_0x114C = pairB->second ^ (u32)self->field_0x1148 ^ (u32)pairB->first;
    self->field_0x1270 = (u32)self->field_0x114C ^ (u32)pairB->second ^ (u32)self->field_0x1288;
    self->field_0x1274 = self->field_0x1270;
    self->field_0x127C = self->field_0x1274;
    self->field_0x126C = self->field_0x127C;
    self->field_0x125C = self->field_0x126C;
    self->field_0x1260 = self->field_0x125C;
    {
        gabi::call<void>(0x02138B88, self);
    }
    self->field_0x1268 = 100u; self->field_0x1264 = self->field_0x1214;
    {
        gabi::call<void>(0x02138C04);
    }
}

VERIFY(0x02138C14, initSlots_02138C14);
