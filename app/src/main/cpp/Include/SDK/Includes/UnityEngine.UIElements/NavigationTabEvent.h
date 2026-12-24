#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class NavigationTabEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "NavigationTabEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.NavigationTabEvent/Direction */
			template <typename T = int> T $direction$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$direction$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.NavigationTabEvent/Direction */
			void set_$direction$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$direction$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_direction(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_direction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.NavigationTabEvent/Direction */
			template <typename T = int> static T DetermineMoveDirection(int moveValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetermineMoveDirection", 1);
				return __bnm__method__(moveValue);
			}
			/* @brief Orig Type: UnityEngine.UIElements.NavigationTabEvent */
			template <typename T = UnityEngine::UIElements::NavigationTabEvent*> static T GetPooled(int moveValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(moveValue);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
