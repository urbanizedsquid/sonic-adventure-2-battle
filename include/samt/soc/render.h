/*
*   SAMT for Sonic Adventure 2 (PC, 2012) - '/soc/render.h'
*
*   Description:
*       SoC's 'Render' struct.
*/
#ifndef _SOC_RENDER_H_
#define _SOC_RENDER_H_

#ifdef  __cplusplus

/************************/
/*  Includes            */
/************************/
/****** Ninja ***********************************************************************/
#include <samt/ninja/njmatrix.h>

/****** Magic ***********************************************************************/
#include <samt/magic/rendercore.h>

/************************/
/*  Abstract Types      */
/************************/
#ifndef _D3D9_H_

typedef struct D3DVIEWPORT9
{
    u32 X;
    u32 Y;
    u32 Width;
    u32 Height;
    f32 MinZ;
    f32 MaxZ;
}
D3DVIEWPORT9;

#endif/*_D3D9_H_*/

/************************/
/*  Structures          */
/************************/
struct SOCRender
{
    char gap_0[20];
    int m_FogPrefixFirstWord;
    int m_FogPrefixSecondWord;
    int FogMode;
    float FogStart;
    float FogEnd;
    NJS_ARGB FogColor;
    char gap_28[752];
    NJS_MATRIX Matrix1;
    NJS_MATRIX Matrix2;
    NJS_MATRIX Matrix3;
    NJS_MATRIX TextureMatrices[4];
    char gap_36C[256];
    int m_ViewportPrefixFirstWord;
    int m_ViewportPrefixSecondWord;
    int m_ViewportPrefixThirdWord;
    int m_ViewportPrefixFourthWord;
    int m_ViewportPrefixFifthWord;
    int m_ViewportPrefixSixthWord;
    int m_ViewportPrefixSeventhWord;
    int m_ViewportPrefixEighthWord;
    D3DVIEWPORT9 m_ViewPort;
    Magic::RenderCore::SamplerState_t m_SamplerState;
    int m_SamplerTailWord;
    char gap_640[4];
    byte ReloadShaders;
    void* pShaderData;
    int m_ShaderDataTailFirstWord;
    int m_ShaderDataTailSecondWord;
    int m_ShaderDataTailThirdWord;
    int m_ShaderDataTailFourthWord;
    int m_ShaderDataTailFifthWord;
    int m_ShaderDataTailSixthWord;
    int m_ShaderDataTailSeventhWord;
    int m_ShaderDataTailEighthWord;
    int m_ShaderDataTailNinthWord;
    int m_ShaderDataTailTenthWord;
    int m_ShaderDataTailEleventhWord;
    int m_ShaderDataTailTwelfthWord;
    Magic::RenderCore::RenderDeviceInitInfo_t m_InitInfo;
};

/************************/
/*  Data                */
/************************/
#define g_pSOCRender        DATA_REF(SOCRender*, 0x01A557BC)

#endif/*__cplusplus*/

#endif/*_SOC_RENDER_H_*/
