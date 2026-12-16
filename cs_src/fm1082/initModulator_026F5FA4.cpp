#include "paintsplash.h"

struct Mod026F5FA4 {
    be<u32> mFn0x00;
    be<u32> mFn0x04;
    be<u32> mFn0x08;
    be<u32> mFn0x0C;
    be<u32> mFn0x10;
};

PAINTSPLASH_OFFSET(Mod026F5FA4, mFn0x00, 0x00);
PAINTSPLASH_OFFSET(Mod026F5FA4, mFn0x04, 0x04);
PAINTSPLASH_OFFSET(Mod026F5FA4, mFn0x08, 0x08);
PAINTSPLASH_OFFSET(Mod026F5FA4, mFn0x0C, 0x0C);
PAINTSPLASH_OFFSET(Mod026F5FA4, mFn0x10, 0x10);

static const u32 kFnTable026F5FA4[5] = {0x026F5D68u, 0x026F5E54u, 0x027046D8u, 0x026F5F34u, 0x026F5F58u};

static void initModulator_026F5FA4()
{
    PAINTSPLASH_FUNC(0x026F5FA4, void);
    u32 baseEA = 0x100CE5C0u;
    gabi::call<void>(0x0274DF3C, gabi::at<Mod026F5FA4>(baseEA), 0x80u);
    for (u32 i = 0; i < 5u; i++)
        gabi::store<u32>(baseEA + i * 4u, kFnTable026F5FA4[i]);
}

VERIFY(0x026F5FA4, initModulator_026F5FA4);
