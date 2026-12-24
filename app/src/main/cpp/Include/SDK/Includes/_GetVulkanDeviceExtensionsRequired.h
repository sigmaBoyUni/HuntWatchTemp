#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetVulkanDeviceExtensionsRequired : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetVulkanDeviceExtensionsRequired", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T Invoke(BNM::Types::nuint pPhysicalDevice, BNM::IL2CPP::Il2CppObject* pchValue, BNM::Types::uint unBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pPhysicalDevice, pchValue, unBufferSize);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::nuint pPhysicalDevice, BNM::IL2CPP::Il2CppObject* pchValue, BNM::Types::uint unBufferSize, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pPhysicalDevice, pchValue, unBufferSize, callback, $object);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
