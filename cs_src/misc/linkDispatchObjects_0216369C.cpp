#include "paintsplash.h"

struct DispatchObject0216369C;

struct DispatchTarget0216369C {
    u8 _pad0xB4[0xB4];
    be<u32> mFunc0xB4;
    u8 _pad0xC4[0xC];
    be<u32> mFunc0xC4;
};

struct DispatchObject0216369C {
    u8 _pad0x24[0x24];
    gptr<DispatchTarget0216369C> mTarget0x24;
};

struct LinkedObject0216369C {
    u8 _pad0xAC[0xAC];
    be<u32> mLinked0xAC;
};

struct DispatchSlot0216369C {
    u8 _pad0x10[0x10];
    gptr<DispatchObject0216369C> mObject0x10;
};

struct DispatchOwner0216369C {
    u8 _pad0x57CC[0x57CC];
    be<u32> mIndex0x57CC;
};

PAINTSPLASH_OFFSET(DispatchTarget0216369C, mFunc0xB4, 0xB4);
PAINTSPLASH_OFFSET(DispatchTarget0216369C, mFunc0xC4, 0xC4);
PAINTSPLASH_OFFSET(DispatchObject0216369C, mTarget0x24, 0x24);
PAINTSPLASH_OFFSET(LinkedObject0216369C, mLinked0xAC, 0xAC);
PAINTSPLASH_OFFSET(DispatchSlot0216369C, mObject0x10, 0x10);
PAINTSPLASH_OFFSET(DispatchOwner0216369C, mIndex0x57CC, 0x57CC);

static void linkDispatchObjects_0216369C(DispatchOwner0216369C* ownerA, DispatchOwner0216369C* ownerB)
{
    PAINTSPLASH_FUNC(0x0216369C, void, ownerA, ownerB);
    u32 indexA = ownerA->mIndex0x57CC;
    DispatchObject0216369C* first = gabi::at<DispatchObject0216369C>(gabi::load<u32>(gabi::ea(ownerA) + indexA * 0x28u + 0x38u));
    if (first != nullptr) {
        DispatchObject0216369C* second = gabi::at<DispatchObject0216369C>(gabi::load<u32>(gabi::ea(ownerB) + ownerB->mIndex0x57CC * 0x28u + 0x38u));
        gabi::call<void>(0x021C7C20, first, second);
        DispatchObject0216369C* objectA = gabi::at<DispatchSlot0216369C>(gabi::ea(ownerA) + (indexA + 1) * 0x28u)->mObject0x10.get();
        u32 funcA = objectA->mTarget0x24->mFunc0xC4;
        u32 linked = gabi::call_ptr<u32>(funcA, objectA);
        if (linked != 0) {
            DispatchObject0216369C* objectB = gabi::at<DispatchSlot0216369C>(gabi::ea(ownerB) + 0x28u + ownerB->mIndex0x57CC * 0x28u)->mObject0x10.get();
            u32 funcB = objectB->mTarget0x24->mFunc0xB4;
            u32 resultB = gabi::call_ptr<u32>(funcB, objectB);
            gabi::at<LinkedObject0216369C>(linked)->mLinked0xAC = resultB;
        }
    }
}

VERIFY(0x0216369C, linkDispatchObjects_0216369C);
