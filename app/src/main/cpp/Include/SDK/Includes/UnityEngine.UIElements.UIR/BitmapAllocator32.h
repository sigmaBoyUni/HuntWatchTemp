#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			struct BitmapAllocator32
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "BitmapAllocator32", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				int m_PageHeight;
				void* /*GENERICTYPE*/ m_Pages;
				void* /*GENERICTYPE*/ m_AllocMap;
				int m_EntryWidth;
				int m_EntryHeight;
				
				
			};
		}
	}
}
