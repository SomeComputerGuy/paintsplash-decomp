#include "paintsplash.h"

struct WrapOwner025BFD04 {
    u8 _pad0x22C[0x22C];
    be<u32> mObject0x22C;
};

PAINTSPLASH_OFFSET(WrapOwner025BFD04, mObject0x22C, 0x22C);

static u32 wrapTarget025BFD04(WrapOwner025BFD04* self, u32 offset)
{
    u32 objectAddress = self->mObject0x22C;
    u32 vtable = *gabi::at<be<u32>>(objectAddress);
    return *gabi::at<be<u32>>(vtable + offset);
}

static u32 advanceWithWrap_025BFD04(WrapOwner025BFD04* self, u32 step, u32 extra)
{
    PAINTSPLASH_FUNC(0x025BFD04, u32, self, step, extra);
    u32 position = gabi::call_ptr<u32>(wrapTarget025BFD04(self, 0x1Cu), self->mObject0x22C.get(), step, extra);
    for (;;) {
        if (((position >> 29) & 7u) != (((position + step) >> 29) & 7u)) {
            gabi::call_ptr<u32>(wrapTarget025BFD04(self, 0x24u), self->mObject0x22C.get(), position, extra);
            u32 middle = gabi::call_ptr<u32>(wrapTarget025BFD04(self, 0x1Cu), self->mObject0x22C.get(), 0x20000000u - (position & 0x1FFFFFFFu), extra);
            position = gabi::call_ptr<u32>(wrapTarget025BFD04(self, 0x1Cu), self->mObject0x22C.get(), step, extra);
            gabi::call_ptr<u32>(wrapTarget025BFD04(self, 0x24u), self->mObject0x22C.get(), middle, extra);
        }
        u32 probe = gabi::call<u32>(0x026E3C04, position, step);
        if (probe != 0) {
            return position;
        }
        u32 previous = position;
        position = gabi::call_ptr<u32>(wrapTarget025BFD04(self, 0x1Cu), self->mObject0x22C.get(), step, extra);
        gabi::call_ptr<u32>(wrapTarget025BFD04(self, 0x24u), self->mObject0x22C.get(), previous, extra);
    }
}

VERIFY(0x025BFD04, advanceWithWrap_025BFD04);
