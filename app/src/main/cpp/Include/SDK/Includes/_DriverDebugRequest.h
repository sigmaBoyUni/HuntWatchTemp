#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _DriverDebugRequest : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_DriverDebugRequest", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T Invoke(BNM::Types::uint unDeviceIndex, BNM::Structures::Mono::String* pchRequest, BNM::IL2CPP::Il2CppObject* pchResponseBuffer, BNM::Types::uint unResponseBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, pchRequest, pchResponseBuffer, unResponseBufferSize);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint unDeviceIndex, BNM::Structures::Mono::String* pchRequest, BNM::IL2CPP::Il2CppObject* pchResponseBuffer, BNM::Types::uint unResponseBufferSize, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, pchRequest, pchResponseBuffer, unResponseBufferSize, callback, $object);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
