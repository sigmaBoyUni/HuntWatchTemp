#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB_TextureArrayFormatSet : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB_TextureArrayFormatSet", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.TextureFormat */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T defaultFormat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultFormat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TextureFormat */
		void set_defaultFormat(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultFormat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: MB_TextureArrayFormat[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T formatOverrides() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("formatOverrides");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: MB_TextureArrayFormat[] */
		void set_formatOverrides(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("formatOverrides");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateTextureImporterFormatsExistsForTextureFormats(BNM::IL2CPP::Il2CppObject* editorMethods, int idx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateTextureImporterFormatsExistsForTextureFormats", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editorMethods, idx);
		}
		/* @brief Orig Type: UnityEngine.TextureFormat */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetFormatForProperty(BNM::Structures::Mono::String* propName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormatForProperty", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propName);
		}
		
	};
}
