#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Cubemap : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Cubemap", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.TextureFormat */
		template <typename T = int> T get_format() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Cubemap::get_format");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Internal_CreateImpl(UnityEngine::Cubemap* mono, int ext, int mipCount, int format, int flags, BNM::Types::nuint nativeTex) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Cubemap*, int, int, int, int, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::Cubemap::Internal_CreateImpl");
			return (T)__bnm__method__(mono, ext, mipCount, format, flags, nativeTex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Create(UnityEngine::Cubemap* mono, int ext, int mipCount, int format, int flags, BNM::Types::nuint nativeTex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_Create", 6);
			return __bnm__method__(mono, ext, mipCount, format, flags, nativeTex);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isReadable() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Cubemap::get_isReadable");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SmoothEdges(int smoothRegionWidthInPixels) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Cubemap::SmoothEdges");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, smoothRegionWidthInPixels);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SmoothEdges_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SmoothEdges", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPixels(int face, int miplevel) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("UnityEngine::Cubemap::GetPixels");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, face, miplevel);
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPixels_1(int face) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPixels", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](face);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixels(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors, int face, int miplevel) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int, int))BNM::GetExternMethod("UnityEngine::Cubemap::SetPixels");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, colors, face, miplevel);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetPixels_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* colors, int face) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPixels", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](colors, face);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateFormat(int format, int width) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateFormat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, width);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateFormat_1(int format, int width) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateFormat", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, width);
		}
		/* @brief Orig Type: UnityEngine.Cubemap */
		template <typename T = UnityEngine::Cubemap*> static T CreateExternalTexture(int width, int format, bool mipmap, BNM::Types::nuint nativeTex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateExternalTexture", 4);
			return __bnm__method__(width, format, mipmap, nativeTex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateIsNotCrunched(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateIsNotCrunched", 1);
			return __bnm__method__(flags);
		}
		
	};
}
