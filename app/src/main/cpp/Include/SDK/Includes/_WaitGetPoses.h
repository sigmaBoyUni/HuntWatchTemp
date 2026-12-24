#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _WaitGetPoses : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_WaitGetPoses", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
		template <typename T = int> T Invoke(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pRenderPoseArray, BNM::Types::uint unRenderPoseArrayCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pGamePoseArray, BNM::Types::uint unGamePoseArrayCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pRenderPoseArray, unRenderPoseArrayCount, pGamePoseArray, unGamePoseArrayCount);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pRenderPoseArray, BNM::Types::uint unRenderPoseArrayCount, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pGamePoseArray, BNM::Types::uint unGamePoseArrayCount, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pRenderPoseArray, unRenderPoseArrayCount, pGamePoseArray, unGamePoseArrayCount, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
