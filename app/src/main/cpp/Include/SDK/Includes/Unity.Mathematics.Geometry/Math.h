#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Mathematics {
		namespace Geometry {
			class Math

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Mathematics.Geometry", "Math", BNM::Image("Unity.Mathematics.dll"));
				}
				
				
				/* @brief Orig Type: Unity.Mathematics.Geometry.MinMaxAABB */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Transform(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* aabb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Transform", 2);
					return __bnm__method__(transform, aabb);
				}
				/* @brief Orig Type: Unity.Mathematics.Geometry.MinMaxAABB */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Transform_1(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* aabb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Transform", 2);
					return __bnm__method__(transform, aabb);
				}
				/* @brief Orig Type: Unity.Mathematics.Geometry.MinMaxAABB */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Transform_2(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* aabb) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Transform", 2);
					return __bnm__method__(transform, aabb);
				}
				
			};
		}
	}
}
