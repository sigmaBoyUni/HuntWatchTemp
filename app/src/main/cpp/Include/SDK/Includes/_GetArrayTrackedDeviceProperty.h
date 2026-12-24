#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetArrayTrackedDeviceProperty : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetArrayTrackedDeviceProperty", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T Invoke(BNM::Types::uint unDeviceIndex, int prop, BNM::Types::uint propType, BNM::Types::nuint pBuffer, BNM::Types::uint unBufferSize, int pError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, prop, propType, pBuffer, unBufferSize, pError);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint unDeviceIndex, int prop, BNM::Types::uint propType, BNM::Types::nuint pBuffer, BNM::Types::uint unBufferSize, int pError, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, prop, propType, pBuffer, unBufferSize, pError, callback, $object);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T EndInvoke(int pError, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pError, result);
		}
		
	};
}
