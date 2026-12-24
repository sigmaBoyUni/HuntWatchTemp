#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class ICancelHandler
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "ICancelHandler", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCancel(BNM::IL2CPP::Il2CppObject* eventData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData);
			}
			
		};
	}
}
