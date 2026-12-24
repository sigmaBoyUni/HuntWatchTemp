#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		struct NativeArrayDispose
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Collections", "NativeArrayDispose", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			void* /*POINTER*/ m_Buffer;
			int m_AllocatorLabel;
			
			
		};
	}
}
