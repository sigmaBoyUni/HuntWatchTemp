#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ClickDetector : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ClickDetector", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ClickDetector/ButtonClickStatus> */
			template <typename T = void* /*GENERICTYPE*/> T m_ClickStatus() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClickStatus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.ClickDetector/ButtonClickStatus> */
			void set_m_ClickStatus(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ClickStatus");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T $s_DoubleClickTime$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$s_DoubleClickTime$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_$s_DoubleClickTime$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$s_DoubleClickTime$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_s_DoubleClickTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_s_DoubleClickTime", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_s_DoubleClickTime(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_s_DoubleClickTime", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T StartClickTracking(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartClickTracking", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendClickEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendClickEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelClickTracking(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelClickTracking", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ContainsPointer(BNM::IL2CPP::Il2CppObject* element, BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsPointer", 2);
				return __bnm__method__(element, position);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cleanup(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cleanup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			
		};
	}
}
