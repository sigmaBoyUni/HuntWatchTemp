#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class RoundedBoxProperties : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "RoundedBoxProperties", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _editor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_editor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			void set__editor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_editor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _width() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_width");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__width(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_width");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _height() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_height");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__height(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_height");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _color() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_color");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__color(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_color");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T _borderColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_borderColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set__borderColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("_borderColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _radiusTopLeft() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radiusTopLeft");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__radiusTopLeft(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_radiusTopLeft");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _radiusTopRight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radiusTopRight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__radiusTopRight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_radiusTopRight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _radiusBottomLeft() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radiusBottomLeft");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__radiusBottomLeft(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_radiusBottomLeft");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _radiusBottomRight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radiusBottomRight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__radiusBottomRight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_radiusBottomRight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _borderInnerRadius() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_borderInnerRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__borderInnerRadius(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_borderInnerRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _borderOuterRadius() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_borderOuterRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__borderOuterRadius(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_borderOuterRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _colorShaderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__colorShaderID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_colorShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _borderColorShaderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_borderColorShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__borderColorShaderID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_borderColorShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _radiiShaderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radiiShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__radiiShaderID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_radiiShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _dimensionsShaderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dimensionsShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__dimensionsShaderID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_dimensionsShaderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Width() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Width", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Width(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Width", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Height() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Height", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Height(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Height", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_Color() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Color", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Color(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Color", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_BorderColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BorderColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BorderColor(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BorderColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_RadiusTopLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RadiusTopLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RadiusTopLeft(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RadiusTopLeft", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_RadiusTopRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RadiusTopRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RadiusTopRight(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RadiusTopRight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_RadiusBottomLeft() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RadiusBottomLeft", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RadiusBottomLeft(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RadiusBottomLeft", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_RadiusBottomRight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RadiusBottomRight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RadiusBottomRight(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RadiusBottomRight", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_BorderInnerRadius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BorderInnerRadius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BorderInnerRadius(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BorderInnerRadius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_BorderOuterRadius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BorderOuterRadius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BorderOuterRadius(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BorderOuterRadius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateSize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateMaterialPropertyBlock() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMaterialPropertyBlock", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnValidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
