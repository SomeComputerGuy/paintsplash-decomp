#include "paintsplash.h"

struct Holder025DC46C {
    be<u32> mValue0x00;
};

struct NamedObject025DC46C {
    u8 _pad0xCC[0xCC];
    gptr<Holder025DC46C> mHolder0xCC;
};

struct FunctionHolder025DC46C {
    u8 _pad0x44[0x44];
    gfn mFunction0x44;
};

struct FunctionObject025DC46C {
    u8 _pad0x04[0x04];
    gptr<FunctionHolder025DC46C> mHolder0x04;
};

PAINTSPLASH_OFFSET(NamedObject025DC46C, mHolder0xCC, 0xCC);
PAINTSPLASH_OFFSET(FunctionHolder025DC46C, mFunction0x44, 0x44);
PAINTSPLASH_OFFSET(FunctionObject025DC46C, mHolder0x04, 0x04);

static u32 checkStoredObjects_025DC46C()
{
    PAINTSPLASH_FUNC(0x025DC46C, u32);
    u32 firstStored = gabi::load<u32>(0x100B5EC8u);
    if (firstStored != 0u) {
        if ((s32)gabi::call<s32>(0x02385C74u, firstStored) == 0) {
            return 1u;
        }
        u32 reread = gabi::load<u32>(0x100B5EC8u);
        if (reread != 0u) {
            if ((s32)gabi::at<NamedObject025DC46C>(reread)->mHolder0xCC->mValue0x00 != 0) {
                return 1u;
            }
        }
    }
    u32 secondStored = gabi::load<u32>(0x100B5F3Cu);
    if (secondStored != 0u) {
        if ((s32)gabi::call<s32>(0x0211A934u, secondStored) == 0) {
            return 1u;
        }
    }
    u32 thirdStored = gabi::load<u32>(0x100B5F68u);
    if (thirdStored != 0u) {
        if ((s32)gabi::call<s32>(0x02438438u, thirdStored) == 0) {
            return 1u;
        }
    }
    u32 fourthStored = gabi::load<u32>(0x100B5F4Cu);
    if (fourthStored != 0u) {
        u32 functionAddress = gabi::at<FunctionObject025DC46C>(fourthStored)->mHolder0x04->mFunction0x44.get();
        if ((s32)gabi::call_ptr<s32>(functionAddress, fourthStored) == 0) {
            return 1u;
        }
    }
    u32 fifthStored = gabi::load<u32>(0x100B5F20u);
    if (fifthStored != 0u) {
        if ((s32)gabi::call<s32>(0x022FCDF8u, fifthStored) == 0) {
            return 1u;
        }
    }
    u32 sixthStored = gabi::load<u32>(0x100B5F64u);
    if (sixthStored != 0u) {
        if ((s32)gabi::call<s32>(0x022355C0u, sixthStored) == 0) {
            return 1u;
        }
    }
    u32 seventhStored = gabi::load<u32>(0x100B5F70u);
    if (seventhStored == 0u) {
        return 0u;
    }
    if ((s32)gabi::call<s32>(0x02338A20u, seventhStored) != 0) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x025DC46C, checkStoredObjects_025DC46C);
