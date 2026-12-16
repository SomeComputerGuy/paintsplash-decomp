#include "paintsplash.h"
struct Node02506178E { u8 _pad0x30[0x30]; be<f32> mField0x30; };
struct Node02506178D { u8 _pad0x164[0x164]; gptr<Node02506178E> mField0x164; };
struct Node02506178C { u8 _pad0x4[0x4]; gptr<Node02506178D> mField0x4; };
struct Node02506178B { u8 _pad0x188[0x188]; gptr<Node02506178C> mField0x188; };
PAINTSPLASH_OFFSET(Node02506178B, mField0x188, 0x188); PAINTSPLASH_OFFSET(Node02506178C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Node02506178D, mField0x164, 0x164); PAINTSPLASH_OFFSET(Node02506178E, mField0x30, 0x30);
static f32 getNegatedSingletonFloat02506178()
{
    PAINTSPLASH_FUNC(0x02506178, f32);
    return -gabi::at<Node02506178B>(*gabi::at<be<u32>>(0x100B5EECu))->mField0x188->mField0x4->mField0x164->mField0x30;
}
VERIFY(0x02506178, getNegatedSingletonFloat02506178);
