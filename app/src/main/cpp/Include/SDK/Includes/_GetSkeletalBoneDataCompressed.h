#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetSkeletalBoneDataCompressed : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetSkeletalBoneDataCompressed", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T Invoke(BNM::Types::ulong action, int eTransformSpace, int eMotionRange, BNM::Types::nuint pvCompressedData, BNM::Types::uint unCompressedSize, BNM::IL2CPP::Il2CppObject* punRequiredCompressedSize, BNM::Types::ulong ulRestrictToDevice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, eTransformSpace, eMotionRange, pvCompressedData, unCompressedSize, punRequiredCompressedSize, ulRestrictToDevice);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong action, int eTransformSpace, int eMotionRange, BNM::Types::nuint pvCompressedData, BNM::Types::uint unCompressedSize, BNM::IL2CPP::Il2CppObject* punRequiredCompressedSize, BNM::Types::ulong ulRestrictToDevice, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 9);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, eTransformSpace, eMotionRange, pvCompressedData, unCompressedSize, punRequiredCompressedSize, ulRestrictToDevice, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* punRequiredCompressedSize, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](punRequiredCompressedSize, result);
		}
		
	};
}
