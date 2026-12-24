#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IOVRMeshDataProvider
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IOVRMeshDataProvider", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVRMesh/MeshType */
		template <typename T = int> T GetMeshType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
