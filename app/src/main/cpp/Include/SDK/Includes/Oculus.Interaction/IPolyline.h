#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class IPolyline
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "IPolyline", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_PointsCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PointsCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T PointAtIndex(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointAtIndex", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			
		};
	}
}
