#include "paintsplash.h"

static s32 func_02438790(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02438790, s32, arg0, arg1);
    s32 iVar1;

    iVar1 = gabi::call<s32>(0x0243865C, arg0, 8);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
            goto LAB_024389b8;
        }
    }
    iVar1 = gabi::call<s32>(0x0243865C, arg0, 9);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
            goto LAB_024389b8;
        }
    }
    iVar1 = gabi::call<s32>(0x0243865C, arg0, 4);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
            goto LAB_024389b8;
        }
    }
    iVar1 = gabi::call<s32>(0x0243865C, arg0, 2);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
            goto LAB_024389b8;
        }
    }
    iVar1 = gabi::call<s32>(0x0243865C, arg0, 3);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
            goto LAB_024389b8;
        }
    }
    iVar1 = gabi::call<s32>(0x0243865C, arg0, 1);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
            goto LAB_024389b8;
        }
    }
    iVar1 = gabi::call<s32>(0x0243865C, arg0, 0);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
            goto LAB_024389b8;
        }
    }
    iVar1 = gabi::call<s32>(0x0243865C, arg0, 5);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
            goto LAB_024389b8;
        }
    }
    iVar1 = gabi::call<s32>(0x0243865C, arg0, 6);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
            goto LAB_024389b8;
        }
    }
    iVar1 = gabi::call<s32>(0x0243865C, arg0, 7);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
            goto LAB_024389b8;
        }
    }
    iVar1 = gabi::call<s32>(0x0243865C, arg0, 10);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
            goto LAB_024389b8;
        }
    }
    iVar1 = gabi::call<s32>(0x0243865C, arg0, 0xb);
    gabi::store<s32>((u32)(arg0 + 0x6c), iVar1);
    if (iVar1 != 0) {
        iVar1 = gabi::call<s32>(0x0267C430, iVar1, arg1);
        gabi::store<s32>((u32)(arg0 + 0x70), iVar1);
        if (-1 < iVar1) {
LAB_024389b8:
            iVar1 = gabi::call<s32>(0x0267C540, gabi::load<s32>((u32)(arg0 + 0x6c)), iVar1);
            return iVar1;
        }
    }
    return 0;
}

VERIFY(0x02438790, func_02438790);
