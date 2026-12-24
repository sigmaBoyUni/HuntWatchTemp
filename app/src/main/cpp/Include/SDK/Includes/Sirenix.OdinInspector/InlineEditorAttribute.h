#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class InlineEditorAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "InlineEditorAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T expanded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expanded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_expanded(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("expanded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DrawHeader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DrawHeader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DrawHeader(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DrawHeader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DrawGUI() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DrawGUI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DrawGUI(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DrawGUI");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DrawPreview() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DrawPreview");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DrawPreview(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DrawPreview");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T MaxHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_MaxHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MaxHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T PreviewWidth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PreviewWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_PreviewWidth(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("PreviewWidth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T PreviewHeight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PreviewHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_PreviewHeight(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("PreviewHeight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IncrementInlineEditorDrawerDepth() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IncrementInlineEditorDrawerDepth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IncrementInlineEditorDrawerDepth(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IncrementInlineEditorDrawerDepth");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.OdinInspector.InlineEditorObjectFieldModes */
			template <typename T = int> T ObjectFieldMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ObjectFieldMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.OdinInspector.InlineEditorObjectFieldModes */
			void set_ObjectFieldMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ObjectFieldMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T DisableGUIForVCSLockedAssets() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DisableGUIForVCSLockedAssets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_DisableGUIForVCSLockedAssets(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("DisableGUIForVCSLockedAssets");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $ExpandedHasValue$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ExpandedHasValue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$ExpandedHasValue$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ExpandedHasValue$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Expanded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Expanded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Expanded(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Expanded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ExpandedHasValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExpandedHasValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ExpandedHasValue(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExpandedHasValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
