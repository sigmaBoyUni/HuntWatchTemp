#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class DotGridProperties : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "DotGridProperties", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _materialPropertyBlockEditor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_materialPropertyBlockEditor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MaterialPropertyBlockEditor */
			void set__materialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_materialPropertyBlockEditor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _columns() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_columns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__columns(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_columns");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _rows() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rows");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__rows(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_rows");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _radius() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__radius(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_radius");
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _change() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_change");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__change(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_change");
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
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Columns() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Columns", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Columns(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Columns", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Rows() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rows", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Rows(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Rows", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Radius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Radius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Radius(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Radius", 1);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnValidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllDotGridProperties(BNM::IL2CPP::Il2CppObject* editor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllDotGridProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectMaterialPropertyBlockEditor(BNM::IL2CPP::Il2CppObject* editor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMaterialPropertyBlockEditor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editor);
			}
			
		};
	}
}
