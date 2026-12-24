#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			class TransformFeatureConfigList : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.PoseDetection", "TransformFeatureConfigList", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.TransformFeatureConfig> */
				template <typename T = void* /*GENERICTYPE*/> T _values() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_values");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.TransformFeatureConfig> */
				void set__values(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_values");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.PoseDetection.TransformFeatureConfig> */
				template <typename T = void* /*GENERICTYPE*/> T get_Values() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Values", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
