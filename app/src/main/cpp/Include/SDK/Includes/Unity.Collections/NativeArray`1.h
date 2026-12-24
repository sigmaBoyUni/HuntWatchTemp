#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		struct NativeArray$1
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Collections", "NativeArray`1", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			void* /*POINTER*/ m_Buffer;
			int m_Length;
			int m_AllocatorLabel;
			
			
		};
	}
}
