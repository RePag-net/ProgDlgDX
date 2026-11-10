/******************************************************************************
MIT License

Copyright(c) 2026 René Pagel

Filename: OGraphicD2.h
For more information see https://github.com/RePag-net/ProgDlgDX

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files(the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and /or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions :

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
******************************************************************************/
#pragma once
#include "OElementD2.h"
//-------------------------------------------------------------------------------------------------------------------------------------------
namespace RePag
{
	namespace DirectX
	{
		//---------------------------------------------------------------------------------------------------------------------------------------
		class __declspec(dllexport) COGraphic : public COElement
		{
      private:
        struct STWindowConstraction
        {
          COStringA asClassName;
          COStringA asWindowName;
          DWORD dwWindowStyle;
          DWORD dwExtendStyle;
          unsigned int uiIDElement;
        };
        STWindowConstraction* vstWindowConstraction;

      protected:
        void __vectorcall COGraphicV(_In_ const VMEMORY vmMemory, _In_ const char* pcClassName, _In_ const char* pcWindowName, _In_ unsigned int uiElementA,
                                     _In_ STDeviceResources* pstDeviceResourcesA);
        void __vectorcall Background(void);
        bool __vectorcall Background_Dialog(ID2D1GradientStopCollection*& ifGradientStops, D2D1_POINT_2F& ptfStartPoint, D2D1_POINT_2F& ptfEndPoint);
        void __vectorcall Background_Rectangle(ID2D1GradientStopCollection*& ifGradientStops, D2D1_POINT_2F& ptfStartPoint, D2D1_POINT_2F& ptfEndPoint);

      public:
        VMEMORY __vectorcall COFreiV(void);
        void __vectorcall WindowStyle(_In_ DWORD dwWindowStyleA);
        void __vectorcall ExtendStyle(_In_ DWORD dwExtendStyleA);
        void __vectorcall CreateWindowGraphic(_In_ HWND hWndMain, _In_ long lHeightA, _In_ long lWidthA, _In_ long lPos_x, _In_ long lPos_y);
        unsigned int __vectorcall IDElement(void);
        void __vectorcall SetVisible(_In_ bool bVisible);
        bool __vectorcall Visible(void);
        bool bGraphicGroup;
		};
		//---------------------------------------------------------------------------------------------------------------------------------------
	}
}

