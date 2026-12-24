#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Pointer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Pointer", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $PointerEventData$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PointerEventData$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.EventSystems.PointerEventData */
		void set_$PointerEventData$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$PointerEventData$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $MarkedForDeletion$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MarkedForDeletion$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$MarkedForDeletion$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$MarkedForDeletion$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Canvas */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _canvas() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canvas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Canvas */
		void set__canvas(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_canvas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T _position() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set__position(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_position");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _hoveredSelectable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hoveredSelectable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set__hoveredSelectable(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hoveredSelectable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _pressing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pressing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__pressing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_pressing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _pressed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pressed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__pressed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_pressed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _released() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_released");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__released(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_released");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PointerEventData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PointerEventData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_PointerEventData(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PointerEventData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_MarkedForDeletion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MarkedForDeletion", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_MarkedForDeletion(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MarkedForDeletion", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Canvas */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Canvas() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Canvas", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_Position() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Position", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HoveredSelectable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HoveredSelectable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Press() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Press", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Release() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReadAndResetPressedReleased(BNM::IL2CPP::Il2CppObject** pressed, BNM::IL2CPP::Il2CppObject** released) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadAndResetPressedReleased", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pressed, released);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MarkForDeletion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MarkForDeletion", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPosition(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetHoveredSelectable(BNM::IL2CPP::Il2CppObject* hoveredSelectable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetHoveredSelectable", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hoveredSelectable);
		}
		
	};
}
