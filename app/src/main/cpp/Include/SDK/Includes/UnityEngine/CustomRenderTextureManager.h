#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class CustomRenderTextureManager

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "CustomRenderTextureManager", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<UnityEngine.CustomRenderTexture> */
		template <typename T = void* /*GENERICTYPE*/> static T textureLoaded() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureLoaded");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<UnityEngine.CustomRenderTexture> */
		static void set_textureLoaded(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("textureLoaded");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<UnityEngine.CustomRenderTexture> */
		template <typename T = void* /*GENERICTYPE*/> static T textureUnloaded() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureUnloaded");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<UnityEngine.CustomRenderTexture> */
		static void set_textureUnloaded(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("textureUnloaded");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeOnTextureLoaded_Internal(BNM::IL2CPP::Il2CppObject* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnTextureLoaded_Internal", 1);
			return __bnm__method__(source);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeOnTextureUnloaded_Internal(BNM::IL2CPP::Il2CppObject* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeOnTextureUnloaded_Internal", 1);
			return __bnm__method__(source);
		}
		
	};
}
