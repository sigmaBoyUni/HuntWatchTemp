#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace XR {
		namespace BuildingBlocks {
			class PassthroughProjectionSurfaceBuildingBlock : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.XR.BuildingBlocks", "PassthroughProjectionSurfaceBuildingBlock", BNM::Image("Meta.XR.BuildingBlocks.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.MeshFilter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T projectionObject() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("projectionObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MeshFilter */
				void set_projectionObject(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("projectionObject");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
