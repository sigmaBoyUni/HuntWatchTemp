#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Font : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Font", BNM::Image("UnityEngine.TextRenderingModule.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<UnityEngine.Font> */
		template <typename T = void* /*GENERICTYPE*/> static T textureRebuilt() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureRebuilt");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<UnityEngine.Font> */
		static void set_textureRebuilt(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("textureRebuilt");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Font/FontTextureRebuildCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_FontTextureRebuildCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FontTextureRebuildCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Font/FontTextureRebuildCallback */
		void set_m_FontTextureRebuildCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_FontTextureRebuildCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T add_textureRebuilt(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_textureRebuilt", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T remove_textureRebuilt(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_textureRebuilt", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_material() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Font::get_material");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_dynamic() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Font::get_dynamic");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_fontSize() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Font::get_fontSize");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeTextureRebuilt_Internal(UnityEngine::Font* font) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeTextureRebuilt_Internal", 1);
			return __bnm__method__(font);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasCharacter(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasCharacter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasCharacter_1(int c) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Font::HasCharacter");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, c);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_CreateFont(UnityEngine::Font* self, BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Font*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::Font::Internal_CreateFont");
			return (T)__bnm__method__(self, name);
		}
		
	};
}
