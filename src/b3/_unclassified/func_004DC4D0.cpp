#include "b3/GtMathPs2.h"

using namespace GtMathPs2;

extern CGtV4d _kTransposedLeftSubCurveMatrix[4];
extern CGtV4d _kTransposedRightSubCurveMatrix[4];

// [G] volatile: keeps the constants' quad loads in retail's order; the original's wording is unknown (FAKEMATCH, as N275)
static inline CGtV4d func_004DC4D0_inl0(float x, float y, float z, float w)
{
    union { float f[4]; u_long128 q; } t;
    t.f[0] = x; t.f[1] = y; t.f[2] = z; t.f[3] = w;
    return CGtV4d(*(volatile u_long128 *)&t.q);
}

// 0x004DC4D0
extern "C" void func_004DC4D0()
{
    _kTransposedLeftSubCurveMatrix[0] = func_004DC4D0_inl0(1.0f, 0.5f, 0.25f, 0.125f);
    _kTransposedLeftSubCurveMatrix[1] = func_004DC4D0_inl0(0.0f, 0.5f, 0.5f, 0.375f);
    _kTransposedLeftSubCurveMatrix[2] = func_004DC4D0_inl0(0.0f, 0.0f, 0.25f, 0.375f);
    _kTransposedLeftSubCurveMatrix[3] = func_004DC4D0_inl0(0.0f, 0.0f, 0.0f, 0.125f);
    _kTransposedRightSubCurveMatrix[0] = func_004DC4D0_inl0(0.125f, 0.0f, 0.0f, 0.0f);
    _kTransposedRightSubCurveMatrix[1] = func_004DC4D0_inl0(0.375f, 0.25f, 0.0f, 0.0f);
    _kTransposedRightSubCurveMatrix[2] = func_004DC4D0_inl0(0.375f, 0.5f, 0.5f, 0.0f);
    _kTransposedRightSubCurveMatrix[3] = func_004DC4D0_inl0(0.125f, 0.25f, 0.5f, 1.0f);
}
