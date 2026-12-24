#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IOVRSkeletonRendererDataProvider
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IOVRSkeletonRendererDataProvider", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVRSkeletonRenderer/SkeletonRendererData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSkeletonRendererData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSkeletonRendererData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
