#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IOVRMeshRendererDataProvider
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IOVRMeshRendererDataProvider", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVRMeshRenderer/MeshRendererData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMeshRendererData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshRendererData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
