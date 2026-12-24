#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class IDropHandler
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "IDropHandler", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrop(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrop", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			
		};
	}
}
