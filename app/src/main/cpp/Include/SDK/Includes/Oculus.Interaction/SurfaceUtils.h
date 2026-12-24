#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class SurfaceUtils

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "SurfaceUtils", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ComputeDistanceAbove(BNM::IL2CPP::Il2CppObject* surfacePatch, BNM::Structures::Unity::Vector3 point, float radius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDistanceAbove", 3);
				return __bnm__method__(surfacePatch, point, radius);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ComputeTangentDistance(BNM::IL2CPP::Il2CppObject* surfacePatch, BNM::Structures::Unity::Vector3 point, float radius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeTangentDistance", 3);
				return __bnm__method__(surfacePatch, point, radius);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ComputeDepth(BNM::IL2CPP::Il2CppObject* surfacePatch, BNM::Structures::Unity::Vector3 point, float radius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDepth", 3);
				return __bnm__method__(surfacePatch, point, radius);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T ComputeDistanceFrom(BNM::IL2CPP::Il2CppObject* surfacePatch, BNM::Structures::Unity::Vector3 point, float radius) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDistanceFrom", 3);
				return __bnm__method__(surfacePatch, point, radius);
			}
			
		};
	}
}
