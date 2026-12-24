#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class EventDispatchUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "EventDispatchUtilities", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PropagateEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PropagateEvent", 1);
				return __bnm__method__(evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PropagateToIMGUIContainer(BNM::IL2CPP::Il2CppObject* root, BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PropagateToIMGUIContainer", 2);
				return __bnm__method__(root, evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ExecuteDefaultAction(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultAction", 2);
				return __bnm__method__(evt, panel);
			}
			
		};
	}
}
