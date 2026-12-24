#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		struct ScriptableRenderContext
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "ScriptableRenderContext", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			static BNM::IL2CPP::Il2CppObject* kRenderTypeTag;
			BNM::Types::nuint m_Ptr;
			
			
		};
	}
}
