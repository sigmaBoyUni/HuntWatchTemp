#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PointerEventBase$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PointerEventBase`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $pointerId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pointerId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$pointerId$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$pointerId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $pointerType$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pointerType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$pointerType$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$pointerType$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $isPrimary$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isPrimary$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$isPrimary$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isPrimary$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $button$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$button$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$button$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$button$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $pressedButtons$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pressedButtons$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$pressedButtons$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$pressedButtons$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $position$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$position$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$position$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$position$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $localPosition$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$localPosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$localPosition$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$localPosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $deltaPosition$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$deltaPosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$deltaPosition$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$deltaPosition$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $deltaTime$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$deltaTime$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$deltaTime$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$deltaTime$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $clickCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$clickCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$clickCount$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$clickCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $pressure$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$pressure$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$pressure$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$pressure$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $tangentialPressure$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$tangentialPressure$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$tangentialPressure$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$tangentialPressure$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $altitudeAngle$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$altitudeAngle$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$altitudeAngle$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$altitudeAngle$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $azimuthAngle$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$azimuthAngle$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$azimuthAngle$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$azimuthAngle$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $twist$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$twist$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$twist$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$twist$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T $radius$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$radius$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_$radius$(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$radius$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T $radiusVariance$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$radiusVariance$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_$radiusVariance$(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("$radiusVariance$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventModifiers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $modifiers$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$modifiers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventModifiers */
			void set_$modifiers$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$modifiers$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $UnityEngine_UIElements_IPointerEventInternal_triggeredByOS$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IPointerEventInternal_triggeredByOS$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$UnityEngine_UIElements_IPointerEventInternal_triggeredByOS$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IPointerEventInternal_triggeredByOS$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $UnityEngine_UIElements_IPointerEventInternal_recomputeTopElementUnderPointer$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IPointerEventInternal_recomputeTopElementUnderPointer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$UnityEngine_UIElements_IPointerEventInternal_recomputeTopElementUnderPointer$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$UnityEngine_UIElements_IPointerEventInternal_recomputeTopElementUnderPointer$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_pointerId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pointerId(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pointerId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_pointerType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pointerType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pointerType(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pointerType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_isPrimary() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPrimary", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_isPrimary(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isPrimary", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_button() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_button", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_button(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_button", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_pressedButtons() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressedButtons", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pressedButtons(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pressedButtons", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_position() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_position(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_position", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_localPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_localPosition(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_localPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_deltaPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deltaPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_deltaPosition(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deltaPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_deltaTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_deltaTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_deltaTime(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_deltaTime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_clickCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clickCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_clickCount(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clickCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_pressure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pressure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_pressure(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_pressure", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_tangentialPressure() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tangentialPressure", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_tangentialPressure(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tangentialPressure", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_altitudeAngle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_altitudeAngle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_altitudeAngle(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_altitudeAngle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_azimuthAngle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_azimuthAngle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_azimuthAngle(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_azimuthAngle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_twist() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_twist", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_twist(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_twist", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_radius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_radius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_radius(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_radius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_radiusVariance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_radiusVariance", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_radiusVariance(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_radiusVariance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.EventModifiers */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_modifiers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_modifiers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_modifiers(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_modifiers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_shiftKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shiftKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ctrlKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ctrlKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_commandKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_commandKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_altKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_altKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_actionKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_actionKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IPointerEventInternal_get_triggeredByOS() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IPointerEventInternal.get_triggeredByOS", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IPointerEventInternal_set_triggeredByOS(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IPointerEventInternal.set_triggeredByOS", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UnityEngine_UIElements_IPointerEventInternal_get_recomputeTopElementUnderPointer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IPointerEventInternal.get_recomputeTopElementUnderPointer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_UIElements_IPointerEventInternal_set_recomputeTopElementUnderPointer(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.UIElements.IPointerEventInternal.set_recomputeTopElementUnderPointer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: UnityEngine.UIElements.IEventHandler */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentTarget() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentTarget", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_currentTarget(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsMouse(BNM::IL2CPP::Il2CppObject* systemEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMouse", 1);
				return __bnm__method__(systemEvent);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled(BNM::IL2CPP::Il2CppObject* systemEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(systemEvent);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled_1(BNM::IL2CPP::Il2CppObject* touch, int modifiers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 2);
				return __bnm__method__(touch, modifiers);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled_2(BNM::IL2CPP::Il2CppObject* triggerEvent, BNM::Structures::Unity::Vector2 position, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 3);
				return __bnm__method__(triggerEvent, position, pointerId);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T GetPooled_3(BNM::IL2CPP::Il2CppObject* triggerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(triggerEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PreDispatch(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreDispatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostDispatch(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDispatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			
		};
	}
}
