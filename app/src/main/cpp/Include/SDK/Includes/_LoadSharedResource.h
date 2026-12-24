#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _LoadSharedResource : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_LoadSharedResource", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T Invoke(BNM::Structures::Mono::String* pchResourceName, BNM::Structures::Mono::String* pchBuffer, BNM::Types::uint unBufferLen) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchResourceName, pchBuffer, unBufferLen);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchResourceName, BNM::Structures::Mono::String* pchBuffer, BNM::Types::uint unBufferLen, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchResourceName, pchBuffer, unBufferLen, callback, $object);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
