#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class CubemapArray : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "CubemapArray", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isReadable() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::CubemapArray::get_isReadable");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Internal_CreateImpl(UnityEngine::CubemapArray* mono, int ext, int count, int mipCount, int format, int flags) {
			static auto __bnm__method__ = (T(*)(UnityEngine::CubemapArray*, int, int, int, int, int))BNM::GetExternMethod("UnityEngine::CubemapArray::Internal_CreateImpl");
			return (T)__bnm__method__(mono, ext, count, mipCount, format, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Create(UnityEngine::CubemapArray* mono, int ext, int count, int mipCount, int format, int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_Create", 6);
			return __bnm__method__(mono, ext, count, mipCount, format, flags);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateIsNotCrunched(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateIsNotCrunched", 1);
			return __bnm__method__(flags);
		}
		
	};
}
