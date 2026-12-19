#include "paintsplash.h"
#include "Class_025BBF84.h"

struct Slot025BBF84 {
    u8 _pad0x8[0x8];
    be<u32> mObject;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Slot025BBF84, mObject, 0x8);

static void updateSlot025BBF84(u32 slotAddr, f32 value)
{
    Slot025BBF84* slot = gabi::at<Slot025BBF84>(slotAddr);
    if (((u32)slot->mObject | (u32)(u32)slot->mField0xC) == 0) {
        return;
    }
    u32 object = gabi::call<u32>(0x02414A40, &slot->mObject);
    if (object == 0) {
        return;
    }
    object = gabi::call<u32>(0x02414A40, &slot->mObject);
    u32 fn = gabi::load<u32>(gabi::load<u32>(object + 0xC) + 0x84);
    gabi::call_ptr<void>(fn, object, value);
}

static void update025BBF84(Class_025BBF84* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025BBF84, void, self, value);
    u32 base = gabi::ea(self);
    for (s32 remaining = 4; remaining != 0; --remaining) {
        updateSlot025BBF84(base + 0x2A0, value);
        base += 0x28;
    }
    if (self->field_0x19C == 0) {
        return;
    }
    u32 base2 = gabi::ea(self) + 8;
    for (s32 remaining = 10; remaining != 0; --remaining) {
        updateSlot025BBF84(base2, value);
        base2 += 0x28;
    }
}

VERIFY(0x025BBF84, update025BBF84);
