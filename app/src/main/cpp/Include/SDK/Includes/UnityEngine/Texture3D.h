#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Texture3D : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Texture3D", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isReadable() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Texture3D::get_isReadable");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Internal_CreateImpl(UnityEngine::Texture3D* mono, int w, int h, int d, int mipCount, int format, int flags, BNM::Types::nuint nativeTex) {
			static auto __bnm__method__ = (T(*)(UnityEngine::Texture3D*, int, int, int, int, int, int, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::Texture3D::Internal_CreateImpl");
			return (T)__bnm__method__(mono, w, h, d, mipCount, format, flags, nativeTex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Create(UnityEngine::Texture3D* mono, int w, int h, int d, int mipCount, int format, int flags, BNM::Types::nuint nativeTex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_Create", 8);
			return __bnm__method__(mono, w, h, d, mipCount, format, flags, nativeTex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ValidateIsNotCrunched(int flags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateIsNotCrunched", 1);
			return __bnm__method__(flags);
		}
		
	};
}
