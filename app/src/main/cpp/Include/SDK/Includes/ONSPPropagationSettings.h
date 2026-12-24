#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ONSPPropagationSettings : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ONSPPropagationSettings", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T quality() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("quality");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_quality(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("quality");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
