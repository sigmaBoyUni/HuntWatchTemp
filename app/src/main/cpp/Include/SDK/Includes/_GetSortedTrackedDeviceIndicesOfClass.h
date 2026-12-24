#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetSortedTrackedDeviceIndicesOfClass : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetSortedTrackedDeviceIndicesOfClass", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T Invoke(int eTrackedDeviceClass, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** punTrackedDeviceIndexArray, BNM::Types::uint unTrackedDeviceIndexArrayCount, BNM::Types::uint unRelativeToTrackedDeviceIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eTrackedDeviceClass, punTrackedDeviceIndexArray, unTrackedDeviceIndexArrayCount, unRelativeToTrackedDeviceIndex);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int eTrackedDeviceClass, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** punTrackedDeviceIndexArray, BNM::Types::uint unTrackedDeviceIndexArrayCount, BNM::Types::uint unRelativeToTrackedDeviceIndex, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eTrackedDeviceClass, punTrackedDeviceIndexArray, unTrackedDeviceIndexArrayCount, unRelativeToTrackedDeviceIndex, callback, $object);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
