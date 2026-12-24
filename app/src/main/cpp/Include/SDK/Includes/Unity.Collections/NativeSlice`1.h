#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		struct NativeSlice$1
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Collections", "NativeSlice`1", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			void* /*POINTER*/ m_Buffer;
			int m_Stride;
			int m_Length;
			
			
		};
	}
}
