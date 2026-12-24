#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Texture2DArray : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Texture2DArray", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isReadable() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture2DArray::get_isReadable");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Internal_CreateImpl(UnityEngine::Texture2DArray* mono, int w, int h, int d, int mipCount, int format, int flags) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Texture2DArray*, int, int, int, int, int, int))BNM::GetExternMethod("UnityEngine::Texture2DArray::Internal_CreateImpl");
			return (T)__bnm__method__(mono, w, h, d, mipCount, format, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Create(UnityEngine::Texture2DArray* mono, int w, int h, int d, int mipCount, int format, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_Create", 7);
			return __bnm__method__(mono, w, h, d, mipCount, format, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyImpl(bool updateMipmaps, bool makeNoLongerReadable) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool, bool))BNM::GetExternMethod("UnityEngine::Texture2DArray::ApplyImpl");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, updateMipmaps, makeNoLongerReadable);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateFormat(int format, int width, int height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateFormat", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, width, height);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ValidateFormat_1(int format, int width, int height) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateFormat", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](format, width, height);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(bool updateMipmaps, bool makeNoLongerReadable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMipmaps, makeNoLongerReadable);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateIsNotCrunched(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateIsNotCrunched", 1);
			return __bnm__method__(flags);
		}
		
	};
}
