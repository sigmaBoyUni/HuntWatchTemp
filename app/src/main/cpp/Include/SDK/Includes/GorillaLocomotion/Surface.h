#pragma once
#include <BNMIncludes.hpp>

namespace GorillaLocomotion {
	class Surface : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaLocomotion", "Surface", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T slipPercentage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_slipPercentage(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("slipPercentage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
