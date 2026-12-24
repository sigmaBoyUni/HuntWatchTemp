#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMPro_EventManager

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMPro_EventManager", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: TMPro.FastAction`2<System.Object,TMPro.Compute_DT_EventArgs> */
		template <typename T = void* /*GENERICTYPE*/> static T COMPUTE_DT_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COMPUTE_DT_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction`2<System.Object,TMPro.Compute_DT_EventArgs> */
		static void set_COMPUTE_DT_EVENT(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("COMPUTE_DT_EVENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FastAction`2<System.Boolean,UnityEngine.Material> */
		template <typename T = void* /*GENERICTYPE*/> static T MATERIAL_PROPERTY_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MATERIAL_PROPERTY_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction`2<System.Boolean,UnityEngine.Material> */
		static void set_MATERIAL_PROPERTY_EVENT(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MATERIAL_PROPERTY_EVENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FastAction`2<System.Boolean,UnityEngine.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T FONT_PROPERTY_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FONT_PROPERTY_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction`2<System.Boolean,UnityEngine.Object> */
		static void set_FONT_PROPERTY_EVENT(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FONT_PROPERTY_EVENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FastAction`2<System.Boolean,UnityEngine.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T SPRITE_ASSET_PROPERTY_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SPRITE_ASSET_PROPERTY_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction`2<System.Boolean,UnityEngine.Object> */
		static void set_SPRITE_ASSET_PROPERTY_EVENT(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SPRITE_ASSET_PROPERTY_EVENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FastAction`2<System.Boolean,UnityEngine.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T TEXTMESHPRO_PROPERTY_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TEXTMESHPRO_PROPERTY_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction`2<System.Boolean,UnityEngine.Object> */
		static void set_TEXTMESHPRO_PROPERTY_EVENT(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TEXTMESHPRO_PROPERTY_EVENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FastAction`3<UnityEngine.GameObject,UnityEngine.Material,UnityEngine.Material> */
		template <typename T = void* /*GENERICTYPE*/> static T DRAG_AND_DROP_MATERIAL_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DRAG_AND_DROP_MATERIAL_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction`3<UnityEngine.GameObject,UnityEngine.Material,UnityEngine.Material> */
		static void set_DRAG_AND_DROP_MATERIAL_EVENT(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("DRAG_AND_DROP_MATERIAL_EVENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FastAction`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> static T TEXT_STYLE_PROPERTY_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TEXT_STYLE_PROPERTY_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction`1<System.Boolean> */
		static void set_TEXT_STYLE_PROPERTY_EVENT(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TEXT_STYLE_PROPERTY_EVENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FastAction`1<UnityEngine.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T COLOR_GRADIENT_PROPERTY_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COLOR_GRADIENT_PROPERTY_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction`1<UnityEngine.Object> */
		static void set_COLOR_GRADIENT_PROPERTY_EVENT(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("COLOR_GRADIENT_PROPERTY_EVENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FastAction */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T TMP_SETTINGS_PROPERTY_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TMP_SETTINGS_PROPERTY_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction */
		static void set_TMP_SETTINGS_PROPERTY_EVENT(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TMP_SETTINGS_PROPERTY_EVENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FastAction */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RESOURCE_LOAD_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RESOURCE_LOAD_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction */
		static void set_RESOURCE_LOAD_EVENT(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RESOURCE_LOAD_EVENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FastAction`2<System.Boolean,UnityEngine.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T TEXTMESHPRO_UGUI_PROPERTY_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TEXTMESHPRO_UGUI_PROPERTY_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction`2<System.Boolean,UnityEngine.Object> */
		static void set_TEXTMESHPRO_UGUI_PROPERTY_EVENT(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TEXTMESHPRO_UGUI_PROPERTY_EVENT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.FastAction`1<UnityEngine.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T TEXT_CHANGED_EVENT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TEXT_CHANGED_EVENT");
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.FastAction`1<UnityEngine.Object> */
		static void set_TEXT_CHANGED_EVENT(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TEXT_CHANGED_EVENT");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_MATERIAL_PROPERTY_CHANGED(bool isChanged, BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_MATERIAL_PROPERTY_CHANGED", 2);
			return __bnm__method__(isChanged, mat);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_FONT_PROPERTY_CHANGED(bool isChanged, BNM::UnityEngine::Object* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_FONT_PROPERTY_CHANGED", 2);
			return __bnm__method__(isChanged, obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_SPRITE_ASSET_PROPERTY_CHANGED(bool isChanged, BNM::UnityEngine::Object* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_SPRITE_ASSET_PROPERTY_CHANGED", 2);
			return __bnm__method__(isChanged, obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_TEXTMESHPRO_PROPERTY_CHANGED(bool isChanged, BNM::UnityEngine::Object* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_TEXTMESHPRO_PROPERTY_CHANGED", 2);
			return __bnm__method__(isChanged, obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_DRAG_AND_DROP_MATERIAL_CHANGED(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* currentMaterial, BNM::IL2CPP::Il2CppObject* newMaterial) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_DRAG_AND_DROP_MATERIAL_CHANGED", 3);
			return __bnm__method__(sender, currentMaterial, newMaterial);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_TEXT_STYLE_PROPERTY_CHANGED(bool isChanged) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_TEXT_STYLE_PROPERTY_CHANGED", 1);
			return __bnm__method__(isChanged);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_COLOR_GRADIENT_PROPERTY_CHANGED(BNM::UnityEngine::Object* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_COLOR_GRADIENT_PROPERTY_CHANGED", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_TEXT_CHANGED(BNM::UnityEngine::Object* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_TEXT_CHANGED", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_TMP_SETTINGS_CHANGED() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_TMP_SETTINGS_CHANGED", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_RESOURCES_LOADED() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_RESOURCES_LOADED", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_TEXTMESHPRO_UGUI_PROPERTY_CHANGED(bool isChanged, BNM::UnityEngine::Object* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_TEXTMESHPRO_UGUI_PROPERTY_CHANGED", 2);
			return __bnm__method__(isChanged, obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ON_COMPUTE_DT_EVENT(BNM::IL2CPP::Il2CppObject* Sender, BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ON_COMPUTE_DT_EVENT", 2);
			return __bnm__method__(Sender, e);
		}
		
	};
}
