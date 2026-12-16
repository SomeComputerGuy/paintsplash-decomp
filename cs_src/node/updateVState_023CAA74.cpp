#include "paintsplash.h"

struct VState023CAA74 {
    be<u32> mField0x00;
    be<f32> mField0x04;
    be<u32> mObject0x08;
    u8 _pad0x0C[0x9C];
    be<u8> mField0xA8;
};

PAINTSPLASH_OFFSET(VState023CAA74, mField0x04, 0x04);
PAINTSPLASH_OFFSET(VState023CAA74, mObject0x08, 0x08);
PAINTSPLASH_OFFSET(VState023CAA74, mField0xA8, 0xA8);

static void updateVState_023CAA74(VState023CAA74* self, f32 delta)
{
    PAINTSPLASH_FUNC(0x023CAA74, void, self, delta);
    if (self->mField0xA8 == 0) {
        self->mField0xA8 = 1;
        return;
    }
    self->mField0x04 = gabi::fadds_ppc(self->mField0x04, delta); u32 objectAddress = self->mObject0x08;
    u32 vtable = *gabi::at<be<u32>>(objectAddress);
    u32 kind = gabi::call_ptr<u32>(*gabi::at<be<u32>>(vtable + 0x64u), objectAddress);
    bool scaledPath = !(kind < 5u);
    f32 converted;
    if (scaledPath) {
        f32 scaled = gabi::fmuls_ppc(self->mField0x04, *gabi::at<be<f32>>(0x10040CE8u));
        converted = gabi::call<f32>(0x0274C708, scaled);
    } else {
        converted = gabi::call<f32>(0x0274C708, self->mField0x04.get());
    }
    self->mField0x00 = (u32)gabi::ftoi(converted), objectAddress = self->mObject0x08;
    vtable = *gabi::at<be<u32>>(objectAddress);
    u32 middleResult = gabi::call_ptr<u32>(*gabi::at<be<u32>>(vtable + 0x3Cu), objectAddress);
    if (middleResult != 0) {
        return;
    }
    objectAddress = self->mObject0x08;
    vtable = *gabi::at<be<u32>>(objectAddress);
    u32 nextResult = gabi::call_ptr<u32>(*gabi::at<be<u32>>(vtable + 0x2Cu), objectAddress);
    if (nextResult == 0) {
        return;
    }
    objectAddress = self->mObject0x08;
    vtable = *gabi::at<be<u32>>(objectAddress);
    gabi::call_ptr<u32>(*gabi::at<be<u32>>(vtable + 0x1Cu), objectAddress);
}

VERIFY(0x023CAA74, updateVState_023CAA74);
