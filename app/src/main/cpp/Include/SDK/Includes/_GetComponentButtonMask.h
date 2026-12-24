#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetComponentButtonMask : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetComponentButtonMask", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T Invoke(BNM::Structures::Mono::String* pchRenderModelName, BNM::Structures::Mono::String* pchComponentName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, pchComponentName);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchRenderModelName, BNM::Structures::Mono::String* pchComponentName, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, pchComponentName, callback, $object);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
