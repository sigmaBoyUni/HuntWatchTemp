#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class Cylinder : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "Cylinder", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _radius() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__radius(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_radius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Radius() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Radius", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Radius(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Radius", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
