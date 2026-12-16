#include "paintsplash.h"

struct Target02343A88 {
    u8 _pad0xBF4[0xBF4];
    be<u32> mField0xBF4;
};

struct Object02343A88 {
    u8 _pad0x290[0x290];
    be<u32> mField0x290;
    u8 _pad0x294[0x20];
    be<u32> mField0x2B4;
};

struct Descriptor02343A88 {
    be<u32> mField0x00;
    gptr<Object02343A88> mObject0x04;
    be<u32> mField0x08;
};

struct Request02343A88 {
    be<u32> mField0x00;
    gptr<Descriptor02343A88> mDescriptor0x04;
};

PAINTSPLASH_OFFSET(Target02343A88, mField0xBF4, 0xBF4);
PAINTSPLASH_OFFSET(Object02343A88, mField0x290, 0x290);
PAINTSPLASH_OFFSET(Object02343A88, mField0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Descriptor02343A88, mObject0x04, 0x04);
PAINTSPLASH_OFFSET(Descriptor02343A88, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Request02343A88, mDescriptor0x04, 0x04);
PAINTSPLASH_SIZE(Descriptor02343A88, 12);
PAINTSPLASH_SIZE(Request02343A88, 8);

static constexpr u32 kDescriptorOffset02343A88 = 0x3C;
static constexpr u32 kRequestOffset02343A88 = 0x10;
static constexpr u32 kDescriptorKind02343A88 = 0x10039370u;
static constexpr u32 kDescriptorMask02343A88 = 0x0000FFFFu;
static constexpr u32 kSelfValue02343A88 = 0x100393A0u;
static constexpr u32 kRegisterCall02343A88 = 0x025E27E0u;
static constexpr u32 kRequestCall02343A88 = 0x02414A40u;
static constexpr u32 kNotifyCall02343A88 = 0x025E1E1Cu;
static constexpr u32 kFinishCall02343A88 = 0x0233AEC0u;
static constexpr u32 kFlagCall02343A88 = 0x0241406Cu;
static constexpr u32 kEnableFlag02343A88 = 1u;

static void registerObject02343A88(Object02343A88* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02343A88, void, self, flags);
    if (self == nullptr) return;
    self->mField0x2B4 = kSelfValue02343A88; gabi::FrameLocal<Descriptor02343A88> descriptor(kDescriptorOffset02343A88); descriptor->mField0x00 = kDescriptorKind02343A88; descriptor->mObject0x04 = self; descriptor->mField0x08 = kDescriptorMask02343A88;
    Target02343A88* target = gabi::at<Target02343A88>(self->mField0x290); u32 result = gabi::call<u32>(kRegisterCall02343A88, (u32)target->mField0xBF4, descriptor.get());
    gabi::FrameLocal<Request02343A88> request(kRequestOffset02343A88); request->mField0x00 = result; request->mDescriptor0x04 = descriptor.get(); u32 status = gabi::call<u32>(kRequestCall02343A88, request.get());
    if ((s32)status != 0u) gabi::call<void>(kNotifyCall02343A88, status); gabi::call<void>(kFinishCall02343A88, self, 0u);
    if ((flags & kEnableFlag02343A88) != 0u) gabi::call<void>(kFlagCall02343A88, self);
}

VERIFY(0x02343A88, registerObject02343A88);
