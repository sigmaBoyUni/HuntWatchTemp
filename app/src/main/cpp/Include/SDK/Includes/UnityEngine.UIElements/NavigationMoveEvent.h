#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class NavigationMoveEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "NavigationMoveEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.NavigationMoveEvent/Direction */
			template <typename T = int> T $direction$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$direction$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.NavigationMoveEvent/Direction */
			void set_$direction$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$direction$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T $move$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$move$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_$move$(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$move$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.NavigationMoveEvent/Direction */
			template <typename T = int> static T DetermineMoveDirection(float x, float y, float deadZone) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetermineMoveDirection", 3);
				return __bnm__method__(x, y, deadZone);
			}
			/* @brief Orig Type: UnityEngine.UIElements.NavigationMoveEvent/Direction */
			template <typename T = int> T get_direction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_direction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_direction(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_direction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_move(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_move", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.NavigationMoveEvent */
			template <typename T = UnityEngine::UIElements::NavigationMoveEvent*> static T GetPooled(BNM::Structures::Unity::Vector2 moveVector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(moveVector);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
