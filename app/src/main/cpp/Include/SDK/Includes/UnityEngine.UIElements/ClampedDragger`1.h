#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class ClampedDragger$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "ClampedDragger`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T dragging() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dragging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_dragging(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dragging");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ClampedDragger`1/DragDirection<T> */
			template <typename T = void* /*GENERICTYPE*/> T $dragDirection$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$dragDirection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.ClampedDragger`1/DragDirection<T> */
			void set_$dragDirection$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$dragDirection$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.BaseSlider`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T $slider$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$slider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.BaseSlider`1<T> */
			void set_$slider$(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$slider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T $startMousePosition$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$startMousePosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_$startMousePosition$(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$startMousePosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_dragging(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_dragging", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_dragging(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_dragging", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ClampedDragger`1/DragDirection<T> */
			template <typename T = void* /*GENERICTYPE*/> T get_dragDirection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dragDirection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_dragDirection(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dragDirection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_slider(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_slider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_startMousePosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startMousePosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_startMousePosition(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startMousePosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_delta() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_delta", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessDownEvent(BNM::IL2CPP::Il2CppObject* evt, BNM::Structures::Unity::Vector2 localPosition, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessDownEvent", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, localPosition, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessMoveEvent(BNM::IL2CPP::Il2CppObject* evt, BNM::Structures::Unity::Vector2 localPosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMoveEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, localPosition);
			}
			
		};
	}
}
