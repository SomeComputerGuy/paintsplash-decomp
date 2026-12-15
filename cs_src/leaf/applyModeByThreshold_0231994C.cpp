#include "paintsplash.h"

struct Target0231994C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Target0231994C, mField0x0, 0x0);

static constexpr u32 kGateCall0231994C = 0x025DDDF4u;
static constexpr u32 kFlagMask0231994C = 0x8u;
static constexpr u32 kModeCall0231994C = 0x023191D4u;
static constexpr u32 kTouchCall0231994C = 0x02314DB0u;
static constexpr u32 kCheckCall0231994C = 0x02313D94u;
static constexpr u32 kModeCheckCall0231994C = 0x02317CFCu;
static constexpr u32 kPrepareCall0231994C = 0x02317748u;
static constexpr u32 kLimitCall0231994C = 0x02319110u;
static constexpr u32 kFinishCall0231994C = 0x023192B8u;
static constexpr u32 kLimit0Slot0231994C = 0x10037294u;
static constexpr u32 kLimit1Slot0231994C = 0x100372A8u;
static constexpr u32 kLimit2Slot0231994C = 0x100372B8u;

static u32 applyModeByThreshold_0231994C(u32 unused, Target0231994C* value, f32 threshold)
{
    PAINTSPLASH_FUNC(0x0231994C, u32, unused, value, threshold);
    (void)unused;
    if ((gabi::call<u32>(kGateCall0231994C) & kFlagMask0231994C) != 0u) {
        return gabi::call<u32>(kModeCall0231994C, 0u, value, 0u);
    }
    u32 touchResult = gabi::call<u32>(kTouchCall0231994C, value);
    if (gabi::call<u32>(kCheckCall0231994C, touchResult) == 0u) {
        return gabi::call<u32>(kModeCall0231994C, 0u, value, 0u);
    }
    if (gabi::call<u32>(kModeCheckCall0231994C, value) == 2u) {
        return gabi::call<u32>(kModeCall0231994C, 0u, value, 0u);
    }
    f32 prepared = gabi::call<f32>(kPrepareCall0231994C, value); (void)threshold; f32 argument = *gabi::at<be<f32>>(kLimit0Slot0231994C); f32 limit = gabi::call<f32>(kLimitCall0231994C, argument);
    if (prepared < limit) {
        gabi::call<u32>(kModeCall0231994C, 0u, value, 0u);
    } else {
        argument = *gabi::at<be<f32>>(kLimit1Slot0231994C); limit = gabi::call<f32>(kLimitCall0231994C, argument);
        if (prepared < limit) {
            gabi::call<u32>(kModeCall0231994C, 1u, value, 0u);
        } else {
            argument = *gabi::at<be<f32>>(kLimit2Slot0231994C); limit = gabi::call<f32>(kLimitCall0231994C, argument);
            if (prepared < limit) {
                gabi::call<u32>(kModeCall0231994C, 2u, value, 0u);
            }
        }
    }
    return gabi::call<u32>(kFinishCall0231994C, value);
}

VERIFY(0x0231994C, applyModeByThreshold_0231994C);
