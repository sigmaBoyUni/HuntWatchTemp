#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class FloatConstraint : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "FloatConstraint", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Constrain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Constrain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_Constrain(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Constrain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T Value() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_Value(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
