#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _DecompressSkeletalBoneData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_DecompressSkeletalBoneData", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T Invoke(BNM::Types::nuint pvCompressedBuffer, BNM::Types::uint unCompressedBufferSize, int peTransformSpace, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pTransformArray, BNM::Types::uint unTransformArrayCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pvCompressedBuffer, unCompressedBufferSize, peTransformSpace, pTransformArray, unTransformArrayCount);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::nuint pvCompressedBuffer, BNM::Types::uint unCompressedBufferSize, int peTransformSpace, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pTransformArray, BNM::Types::uint unTransformArrayCount, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pvCompressedBuffer, unCompressedBufferSize, peTransformSpace, pTransformArray, unTransformArrayCount, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T EndInvoke(int peTransformSpace, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](peTransformSpace, result);
		}
		
	};
}
