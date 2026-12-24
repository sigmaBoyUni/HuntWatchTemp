#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_DefaultControls

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_DefaultControls", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kWidth");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kWidth");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kThickHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kThickHeight");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kThickHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kThickHeight");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kThinHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kThinHeight");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kThinHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kThinHeight");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T s_TextElementSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TextElementSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		static void set_s_TextElementSize(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("s_TextElementSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T s_ThickElementSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ThickElementSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		static void set_s_ThickElementSize(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("s_ThickElementSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T s_ThinElementSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ThinElementSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		static void set_s_ThinElementSize(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("s_ThinElementSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T s_DefaultSelectableColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultSelectableColor");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_s_DefaultSelectableColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("s_DefaultSelectableColor");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T s_TextColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_TextColor");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_s_TextColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("s_TextColor");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateUIElementRoot(BNM::Structures::Mono::String* name, BNM::Structures::Unity::Vector2 size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateUIElementRoot", 2);
			return __bnm__method__(name, size);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateUIObject(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* parent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateUIObject", 2);
			return __bnm__method__(name, parent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetDefaultTextValues(BNM::IL2CPP::Il2CppObject* lbl) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultTextValues", 1);
			return __bnm__method__(lbl);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetDefaultColorTransitionValues(BNM::IL2CPP::Il2CppObject* slider) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDefaultColorTransitionValues", 1);
			return __bnm__method__(slider);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetParentAndAlign(BNM::IL2CPP::Il2CppObject* child, BNM::IL2CPP::Il2CppObject* parent) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetParentAndAlign", 2);
			return __bnm__method__(child, parent);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLayerRecursively(BNM::IL2CPP::Il2CppObject* go, int layer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLayerRecursively", 2);
			return __bnm__method__(go, layer);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateScrollbar(BNM::IL2CPP::Il2CppObject* resources) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateScrollbar", 1);
			return __bnm__method__(resources);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateButton(BNM::IL2CPP::Il2CppObject* resources) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateButton", 1);
			return __bnm__method__(resources);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateText(BNM::IL2CPP::Il2CppObject* resources) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateText", 1);
			return __bnm__method__(resources);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInputField(BNM::IL2CPP::Il2CppObject* resources) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInputField", 1);
			return __bnm__method__(resources);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateDropdown(BNM::IL2CPP::Il2CppObject* resources) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDropdown", 1);
			return __bnm__method__(resources);
		}
		
	};
}
