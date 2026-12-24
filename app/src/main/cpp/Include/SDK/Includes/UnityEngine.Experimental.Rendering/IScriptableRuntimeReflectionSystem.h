#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace Rendering {
			class IScriptableRuntimeReflectionSystem
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.Rendering", "IScriptableRuntimeReflectionSystem", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TickRealtimeProbes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TickRealtimeProbes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
