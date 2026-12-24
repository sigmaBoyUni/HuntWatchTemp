#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PanelTextSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PanelTextSettings", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.PanelTextSettings */
			template <typename T = UnityEngine::UIElements::PanelTextSettings*> static T s_DefaultPanelTextSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultPanelTextSettings");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PanelTextSettings */
			static void set_s_DefaultPanelTextSettings(UnityEngine::UIElements::PanelTextSettings* value) {
				static BNM::Field<UnityEngine::UIElements::PanelTextSettings*> __bnm__field__ = StaticClass().GetField("s_DefaultPanelTextSettings");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`2<System.String,UnityEngine.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T EditorGUIUtilityLoad() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EditorGUIUtilityLoad");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`2<System.String,UnityEngine.Object> */
			static void set_EditorGUIUtilityLoad(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("EditorGUIUtilityLoad");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<UnityEngine.SystemLanguage> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCurrentLanguage() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetCurrentLanguage");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<UnityEngine.SystemLanguage> */
			static void set_GetCurrentLanguage(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GetCurrentLanguage");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T s_DefaultEditorPanelTextSettingPath() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultEditorPanelTextSettingPath");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_s_DefaultEditorPanelTextSettingPath(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_DefaultEditorPanelTextSettingPath");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.PanelTextSettings */
			template <typename T = UnityEngine::UIElements::PanelTextSettings*> static T get_defaultPanelTextSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultPanelTextSettings", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UpdateLocalizationFontAsset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateLocalizationFontAsset", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCachedFontAsset(BNM::IL2CPP::Il2CppObject* font) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedFontAsset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](font);
			}
			
		};
	}
}
