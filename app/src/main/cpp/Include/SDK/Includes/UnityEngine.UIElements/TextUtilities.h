#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TextUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextUtilities", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ComputeTextScaling(BNM::IL2CPP::Il2CppObject* worldMatrix, float pixelsPerPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTextScaling", 2);
				return __bnm__method__(worldMatrix, pixelsPerPoint);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T MeasureVisualElementTextSize(BNM::IL2CPP::Il2CppObject* ve, BNM::Structures::Mono::String* textToMeasure, float width, int widthMode, float height, int heightMode, BNM::IL2CPP::Il2CppObject* textHandle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeasureVisualElementTextSize", 7);
				return __bnm__method__(ve, textToMeasure, width, widthMode, height, heightMode, textHandle);
			}
			/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFontAsset(BNM::IL2CPP::Il2CppObject* textParam) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFontAsset", 1);
				return __bnm__method__(textParam);
			}
			/* @brief Orig Type: UnityEngine.TextCore.Text.FontAsset */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFontAsset_1(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFontAsset", 1);
				return __bnm__method__(ve);
			}
			/* @brief Orig Type: UnityEngine.Font */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFont(BNM::IL2CPP::Il2CppObject* textParam) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFont", 1);
				return __bnm__method__(textParam);
			}
			/* @brief Orig Type: UnityEngine.Font */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFont_1(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFont", 1);
				return __bnm__method__(ve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsFontAssigned(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFontAssigned", 1);
				return __bnm__method__(ve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsFontAssigned_1(BNM::IL2CPP::Il2CppObject* textParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFontAssigned", 1);
				return __bnm__method__(textParams);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelTextSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTextSettingsFrom(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextSettingsFrom", 1);
				return __bnm__method__(ve);
			}
			/* @brief Orig Type: UnityEngine.UIElements.PanelTextSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTextSettingsFrom_1(BNM::IL2CPP::Il2CppObject* textParam) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextSettingsFrom", 1);
				return __bnm__method__(textParam);
			}
			/* @brief Orig Type: UnityEngine.UIElements.UIR.TextCoreSettings */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTextCoreSettingsForElement(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextCoreSettingsForElement", 1);
				return __bnm__method__(ve);
			}
			
		};
	}
}
