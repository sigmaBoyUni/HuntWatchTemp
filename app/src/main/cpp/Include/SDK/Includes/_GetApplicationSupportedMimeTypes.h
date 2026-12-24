#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetApplicationSupportedMimeTypes : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetApplicationSupportedMimeTypes", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Invoke(BNM::Structures::Mono::String* pchAppKey, BNM::IL2CPP::Il2CppObject* pchMimeTypesBuffer, BNM::Types::uint unMimeTypesBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey, pchMimeTypesBuffer, unMimeTypesBuffer);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchAppKey, BNM::IL2CPP::Il2CppObject* pchMimeTypesBuffer, BNM::Types::uint unMimeTypesBuffer, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey, pchMimeTypesBuffer, unMimeTypesBuffer, callback, $object);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
