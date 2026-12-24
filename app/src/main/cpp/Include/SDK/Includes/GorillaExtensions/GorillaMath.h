#pragma once
#include <BNMIncludes.hpp>

namespace GorillaExtensions {
	class GorillaMath

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaExtensions", "GorillaMath", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetAngularVelocity(BNM::Structures::Unity::Quaternion oldRotation, BNM::Structures::Unity::Quaternion newRotation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAngularVelocity", 2);
			return __bnm__method__(oldRotation, newRotation);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T FastInvSqrt(float z) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastInvSqrt", 1);
			return __bnm__method__(z);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T Dot2(BNM::IL2CPP::Il2CppObject* v) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dot2", 1);
			return __bnm__method__(v);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> static T RaycastToCappedCone(BNM::IL2CPP::Il2CppObject* rayOrigin, BNM::IL2CPP::Il2CppObject* rayDirection, BNM::IL2CPP::Il2CppObject* coneTip, BNM::IL2CPP::Il2CppObject* coneBase, BNM::IL2CPP::Il2CppObject* coneTipRadius, BNM::IL2CPP::Il2CppObject* coneBaseRadius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastToCappedCone", 6);
			return __bnm__method__(rayOrigin, rayDirection, coneTip, coneBase, coneTipRadius, coneBaseRadius);
		}
		
	};
}
