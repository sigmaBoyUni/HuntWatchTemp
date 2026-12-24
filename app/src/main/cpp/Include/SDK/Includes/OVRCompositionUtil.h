#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRCompositionUtil : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRCompositionUtil", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SafeDestroy(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeDestroy", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SafeDestroy_1(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeDestroy", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetWorldPosition(BNM::Structures::Unity::Vector3 trackingSpacePosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorldPosition", 1);
			return __bnm__method__(trackingSpacePosition);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetWorldPosition_1(BNM::IL2CPP::Il2CppObject* camera, BNM::Structures::Unity::Vector3 trackingSpacePosition) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWorldPosition", 2);
			return __bnm__method__(camera, trackingSpacePosition);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetMaximumBoundaryDistance(BNM::IL2CPP::Il2CppObject* camera, int boundaryType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaximumBoundaryDistance", 2);
			return __bnm__method__(camera, boundaryType);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T BuildBoundaryMesh(int boundaryType, float topY, float bottomY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildBoundaryMesh", 3);
			return __bnm__method__(boundaryType, topY, bottomY);
		}
		
	};
}
