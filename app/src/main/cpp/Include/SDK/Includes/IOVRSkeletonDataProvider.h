#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IOVRSkeletonDataProvider
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IOVRSkeletonDataProvider", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVRSkeleton/SkeletonType */
		template <typename T = int> T GetSkeletonType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSkeletonType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSkeleton/SkeletonPoseData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSkeletonPoseData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSkeletonPoseData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_enabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
