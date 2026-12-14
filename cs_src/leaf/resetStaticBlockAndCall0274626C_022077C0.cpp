#include "paintsplash.h"

struct ResetBlock022077C0 {
    be<u32> mWords[4];
};

struct ResetTarget022077C0 {
    be<u32> mField0x0;
};

static void resetStaticBlockAndCall0274626C022077C0()
{
    PAINTSPLASH_FUNC(0x022077C0, void);
    gabi::store<f32>(0x100D7ABCu, gabi::load<f32>(0x10023094u)); ResetBlock022077C0* block = gabi::at<ResetBlock022077C0>(0x100D7AC0u); block->mWords[0] = 0u; block->mWords[1] = 0u; block->mWords[2] = 0u; block->mWords[3] = 0u; ResetTarget022077C0* target = gabi::at<ResetTarget022077C0>(0x100B43A0u);
    gabi::call<void>(0x0274626C, target);
}

VERIFY(0x022077C0, resetStaticBlockAndCall0274626C022077C0);
