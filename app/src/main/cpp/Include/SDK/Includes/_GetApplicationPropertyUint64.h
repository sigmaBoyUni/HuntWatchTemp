#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetApplicationPropertyUint64 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetApplicationPropertyUint64", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T Invoke(BNM::Structures::Mono::String* pchAppKey, int eProperty, int peError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey, eProperty, peError);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchAppKey, int eProperty, int peError, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchAppKey, eProperty, peError, callback, $object);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T EndInvoke(int peError, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](peError, result);
		}
		
	};
}
