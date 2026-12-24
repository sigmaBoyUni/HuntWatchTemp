#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class EventDebugger : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EventDebugger", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LogPropagationPaths(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* paths) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogPropagationPaths", 2);
				return __bnm__method__(evt, paths);
			}
			
		};
	}
}
