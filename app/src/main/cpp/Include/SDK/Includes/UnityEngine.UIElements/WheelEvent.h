#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class WheelEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "WheelEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $delta$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$delta$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$delta$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$delta$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_delta() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_delta", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_delta(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_delta", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.WheelEvent */
			template <typename T = UnityEngine::UIElements::WheelEvent*> static T GetPooled(BNM::IL2CPP::Il2CppObject* systemEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(systemEvent);
			}
			/* @brief Orig Type: UnityEngine.UIElements.WheelEvent */
			template <typename T = UnityEngine::UIElements::WheelEvent*> static T GetPooled_1(BNM::Structures::Unity::Vector3 delta, BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 2);
				return __bnm__method__(delta, pointerEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LocalInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
