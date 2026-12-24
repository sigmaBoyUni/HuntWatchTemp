#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ICurvedPlane
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ICurvedPlane", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: Oculus.Interaction.Cylinder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Cylinder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Cylinder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_ArcDegrees() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArcDegrees", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Rotation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rotation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Bottom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Bottom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Top() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Top", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
